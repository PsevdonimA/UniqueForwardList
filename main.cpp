#include <iostream>
#include "ForwardList.h"

int main()
{
	ForwardList<int> list;
	std::cout << list.empty() << "\n";
	list.pushFront(21);
	list.pushFront(24);
	std::cout << list.empty() << " " << list.front() << "\n";
	list.popFront();
	std::cout << list.front() << "\n";
	return 0;
}
