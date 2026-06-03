#include <iostream>
#define SUB(a,b) ((a)-(b))


int main (int argc, char** argv)
{
	int a = 7;
	int b = 5;
	int c = 6;
	std::cout << SUB(a, b) << std::endl;
	std::cout << SUB(a, b) * c << std::endl;
	std::cout << SUB(a, b + c) * c << std::endl;
}