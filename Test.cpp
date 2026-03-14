#include <iostream>
#include "ObjectPool.hpp"

class Test
{
public:
	Test() {}
	~Test() {}
	void Print()
	{
		std::cout << "Test" << std::endl;
	}
};

int main()
{
	ObjectPool<Test> obj(10);
	Test* pA = obj.GetObject();
	pA->Print();
	obj.ReturnObject(pA);

	std::cout << "程序运行成功!" << std::endl;
	return 0;
}