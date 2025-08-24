#include <bits/stdc++.h>
using namespace std;
#define EPSILON 0.0001
double func(double x) {
return x*x*x - x - 11;
}
double derivFunc(double x) {
return 3*x*x - 1; // f'(x) = 3x^2 - 1
}
void newtonRaphson(double x) {
double h = func(x) / derivFunc(x);
while (fabs(h) >= EPSILON) {
h = func(x) / derivFunc(x);
x = x - h;
}
cout << "The value of the root is : " << x << endl;
cout<< "Program executed by ela"<< endl;
}
int main() {
double x0 = 2;
newtonRaphson(x0);
return 0;}


