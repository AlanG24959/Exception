#include <iostream>
#include <stdexcept>
#include <algorithm>
using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;

public:
    Fraction(int num, int den) {
        if (den == 0) {
            throw runtime_error("Denominator cannot be zero");
        }
        numerator = num;
        denominator = den;
    }

    void print() const {
        cout << numerator << "/" << denominator << endl;
    }
};

double maxOperation(int a, int b) {
    double maxValue = -1e9;
    try {
        maxValue = max(maxValue, static_cast<double>(a + b));
        maxValue = max(maxValue, static_cast<double>(a - b));
        maxValue = max(maxValue, static_cast<double>(a * b));
        if (b == 0)
            throw runtime_error("Division by zero in operation a / b");
        maxValue = max(maxValue, static_cast<double>(a) / b);
    }
    catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
    return maxValue;
}

int main() {
    try {
        int a, b;
        cout << "Enter two integers (a and b): ";
        cin >> a >> b;
        cout << "Maximum value of a$b is: " << maxOperation(a, b) << endl;
        cout << "\nNow testing Fraction class:" << endl;
        int num, den;
        cout << "Enter numerator and denominator: ";
        cin >> num >> den;
        try {
            Fraction f(num, den);
            cout << "Valid fraction: ";
            f.print();
        }
        catch (const exception& e) {
            cout << "Invalid fraction: " << e.what() << endl;
        }
    }
    catch (const exception& e) {
        cout << "An unexpected error occurred: " << e.what() << endl;
    }
    catch (...) {
        cout << "An unknown error occurred. Program terminating gracefully." << endl;
    }
    cout << "Program ended gracefully." << endl;
    return 0;
}
