#include <iostream>
#include "Line.h"
using namespace std;

Line makeLine(double A, double B)
{
    Line l;
    if (!l.Init(A, B))
        cout << "Wrong argument: A must not be 0!" << endl;
    return l;
}

int main()
{
    Line l1;
    l1.Read();
    l1.Display();

    double x;
    cout << "x = ";
    cin >> x;
    cout << "y = " << l1.function(x) << endl << endl;

    double A, B;
    cout << "Input A and B:" << endl;
    cout << "A = ";
    cin >> A;
    cout << "B = ";
    cin >> B;

    Line l2 = makeLine(A, B);
    l2.Display();

    cout << "x = ";
    cin >> x;
    cout << "y = " << l2.function(x) << endl;

    return 0;
}