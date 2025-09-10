
#include <ap_int.h>

ap_uint<16> compute_c(ap_int<16> a, ap_int<16> b, bool& im)
{
	#pragma HLS INLINE 			//inline optimization

	#pragma HLS INTERFACE ap_none port = a		//signed 16 bit integer a
	#pragma HLS INTERFACE ap_none port = b		//signed 16 bit integer b
	#pragma HLS INTERFACE ap_none port = im		//indicates imaginary c

	#pragma HLS INTERFACE ap_ctrl_none port = return

	ap_uint<32> aa = a*a;		//compute a^2
	ap_uint<32> bb = b*b;		//compute b^2
	ap_uint<32> cc = 0;
	ap_uint<16> c;


	//cc = aa-bb;

	if (aa >= bb){			//compute magnitude of a^2 - b^2. im = 1 when a^2 < b^2
		cc = aa - bb;
		im = 0;
	}
	else {
		cc = bb - aa;
		im = 1;
	}

	for (ap_uint<16> i = 0; i*i <= cc; i++){		//compute sqrt(c^2)
		#pragma HLS UNROLL		//loop unroll optimization
		c = i;
	}

	// return result c from c^2 = magnitude(a^2 - b^2). im = 1 if c is complex
	return c;
}
