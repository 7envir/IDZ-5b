#include <iostream>
using namespace std;

double power(double x, int n) {
    if (n == 0) return 1.0;
    return x * power(x, n - 1);
}

double factorial(int n) {
    if (n <= 1) return 1.0;
    return n * factorial(n - 1);
}

double term(double x, int n) {
    return power(x, n) / factorial(n);
}

double exp_sum(double x, int n, double eps) {
    double t = term(x, n);
    if (abs(t) < eps) return t;
    return t + exp_sum(x, n + 1, eps);
}

double exponenta(double x, double eps) {
    return 1.0 + exp_sum(x, 1, eps);
}

void print_table(double eps) {
    cout << "x\t\texp(x)\n\n";

    double x = -4.5;
    while (x <= 4.5) {
        double val = exponenta(x, eps);
        cout << x << "\t\t" << val << endl;
        x += 0.5;
    }
}

int main() {
    double eps = 1e-8;
    print_table(eps);
    return 0;
}