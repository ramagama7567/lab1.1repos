#include "Line.h"
#include <iostream>
using namespace std;

bool Line::SetFirst(double value)
{
    if (value != 0)
    {
        first = value;
        return true;
    }
    else
    {
        first = 1;
        return false;
    }
}

void Line::SetSecond(double value)
{
    second = value;
}

bool Line::Init(double A, double B)
{
    return SetFirst(A) && (SetSecond(B), true);
}

void Line::Read()
{
    double A, B;
    do
    {
        cout << "Input:" << endl;
        cout << " A = ";
        cin >> A;
        cout << " B = ";
        cin >> B;
    } while (!Init(A, B));
}

void Line::Display() const
{
    cout << "y = " << first << " * x + " << second << endl;
}

double Line::function(double x) const
{
    return first * x + second;
}