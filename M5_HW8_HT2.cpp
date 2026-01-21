#include <iostream>
#include <set>
#include <vector>
#include <list>
#include "Windows.h"

template <class T>
void print_container(const T & cont)
{
	for (auto i = cont.cbegin(); i != cont.cend(); ++i)
		std::cout << *i << " ";
	std::cout << std::endl;

}


int main()
{
	SetConsoleOutputCP(1251);

	std::set<std::string> test_set = { "один", "два", "три", "четыре" };
	print_container(test_set);

	std::list<std::string> test_list = { "один", "два", "три", "четыре" };
	print_container(test_list);

	std::vector<std::string> test_vector = { "один", "два", "три", "четыре" };
	print_container(test_vector);

	return 0;
}
