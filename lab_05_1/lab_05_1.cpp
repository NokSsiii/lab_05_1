// lab 05_1
#include <iostream>
#include <cmath>
using namespace std;

double h(const double x, const double y, const double z); // прототип

int main()
{
    double a, b;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;

    double numerator = h(a * a, 1, b) + h(b, 1, a * a);
    double denominator = h(1, a * b, 1);
    double result = numerator / denominator;

    cout << "Result = " << result << endl;

    return 0;
}

double h(const double x, const double y, const double z) // визначення
{
    return (x + y + z) / (x * x + y * y);
}
