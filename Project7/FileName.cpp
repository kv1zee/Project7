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

    T1 getA() const;
    T2 getB() const;

    void setA(T1 _a);
    void setB(T2 _b);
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
void Numbers<T1, T2>::Output()
{
    cout << a << "\t" << b << endl;
}


template<class T1, class T2>
T1 Numbers<T1, T2>::getA() const
{
    return a;
}

template<class T1, class T2>
T2 Numbers<T1, T2>::getB() const
{
    return b;
}

template<class T1, class T2>
void Numbers<T1, T2>::setA(T1 _a)
{
    a = _a;
}

template<class T1, class T2>
void Numbers<T1, T2>::setB(T2 _b)
{
    b = _b;
}

int main()
{
    Numbers<int, double> obj1(10, 2.5);
    obj1.Output();

    cout << "A = " << obj1.getA() << ", B = " << obj1.getB() << endl;

    obj1.setA(42);
    obj1.setB(9.81);

    obj1.Output();
}
