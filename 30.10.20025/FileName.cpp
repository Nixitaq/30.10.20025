#include <iostream>
using namespace std;

template<class T1, class T2>

class Numbers
{
	T1 a;
	T2 b;
public:
	Numbers();
	Numbers(T1 _a, T2 _b);
	void Init(T1 _a, T2 _b);
	void InitRandom();
	void Output();
	void SetNumbers(T1 _a, T2 _b);
	T1 GetA();
	T2 GetB();
};

template<class T1, class T2>
Numbers<T1, T2>::Numbers()
{
	a = 0;
	b = 0;
}

template<class T1, class T2>
Numbers<T1, T2>::Numbers(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::Init(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::InitRandom()
{
	a = rand() % 100;
	b = rand() % 100;
}

template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
	cout << a << "\t" << b << endl;
}

template<class T1, class T2>
void Numbers<T1, T2>::SetNumbers(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}

template<class T1, class T2>
T1 Numbers<T1, T2>::GetA()
{
	return a;
}

template<class T1, class T2>
T2 Numbers<T1, T2>::GetB()
{
	return b;
}

int main()
{
	Numbers<int, double> obj1(10, 2.5);
	obj1.Output();
	obj1.InitRandom();
	obj1.Output();
	Numbers <int, double>obj2;
	obj2.SetNumbers(12, 3.5);
	cout << obj2.GetA() << "\t";
	cout << obj2.GetB() << endl;
}