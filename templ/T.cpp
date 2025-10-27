#include<iostream>
using namespace std;
class Point
{
	int x;
	int y;
public:
	
	Point() : x(0), y(0) {}
	Point(int a, int b) :x(a), y(b) {}

	int getX() const { return x; }
	int getY() const { return y; }
	void setX(int a) { x = a; }
	void setY(int b) { y = b; }

	friend ostream& operator<<(ostream& os, const Point& p) {
		os << "(" << p.x << ", " << p.y << ")";
		return os;
	}

};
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

	T1 GetterA() const { return a; }
	T2 GetterB() const { return b; }
	void SetterA(T1 _a) { a = _a; }
	void SetterB(T2 _b) { b = _b; }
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
	a = T1(rand() % 10, rand() % 10);
	b = T2(rand() % 10, rand() % 10);
}

template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
	cout << a << "\t" << b << endl;
}

int main()
{
	Numbers<int, double> obj1(10, 2.5);
	obj1.Output();

	Numbers<Point, Point> obj2(Point(1, 2), Point(3, 4));
	obj2.InitRandom();
	obj2.Output();
}