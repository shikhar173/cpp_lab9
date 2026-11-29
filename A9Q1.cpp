#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int x, y;
    float p, q;

    cout << "Enter two integers: ";
    cin >> x >> y;

    cout << "Maximum integer = " << maximum(x, y);

    cout << "\nEnter two float numbers: ";
    cin >> p >> q;

    cout << "Maximum float = " << maximum(p, q);

    return 0;
}