
#include <ap_int.h>
#include <iostream>

ap_uint<16> compute_c(ap_int<16> a, ap_int<16> b, bool& im);

int main()
{
	//case 1
	ap_int<16> a_tb = 123;
	ap_int<16> b_tb = 34;
	bool im_tb = 0;
	ap_uint<16> c1 = compute_c(a_tb, b_tb, im_tb);
	ap_int<32> c_sqr1 = a_tb*a_tb - b_tb*b_tb;
	std::cout << "a^2 - b^2 = " << c_sqr1 << std::endl;
	char i = (im_tb == 1) ? 'i' : ' ';
	std::cout << "sqrt(c^2) = " << i << c1 << std::endl;
	std::cout <<std::endl;

	//case 2
	a_tb = 23;
	b_tb = 45;
	im_tb = 0;
	ap_int<32> c_sqr2 = a_tb*a_tb - b_tb*b_tb;
	ap_uint<16> c2 = compute_c(a_tb, b_tb, im_tb);
	std::cout << "a^2 - b^2 = " << c_sqr2 << std::endl;
	i = (im_tb == 1) ? 'i' : ' ';
	std::cout << "sqrt(c^2) = " << i << c2 << std::endl;
	std::cout <<std::endl;

	//case 3
	a_tb = 12;
	b_tb = 12;
	im_tb = 0;
	ap_uint<16> c3 = compute_c(a_tb, b_tb, im_tb);
	ap_int<32> c_sqr3 = a_tb*a_tb - b_tb*b_tb;
	std::cout << "a^2 - b^2 = " << c_sqr3 << std::endl;
	i = (im_tb == 1) ? 'i' : ' ';
	std::cout << "sqrt(c^2) = " << i << c3 << std::endl;
	std::cout <<std::endl;

	return 0;
}
