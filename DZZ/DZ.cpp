#include <iostream>
using namespace std;

class Fraction {
private:
    int numr;
    int denom;

    int gcd(int a, int b) {
        while (b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    void reduce() {
        int comn = gcd(numr, denom);
        numr /= comn;
        denom /= comn;
        if (denom < 0) {
            numr = -numr;
            denom = -denom;
        }
    }

public:
    Fraction(int num = 0, int denom = 1) : numr(num), denom(denom) {
        if (denom == 0) {
            cerr << "Nuh huh: Denominator cannot be zero!" << endl;
            denom = 1;
        }
        reduce();
    }

    Fraction add(const Fraction& other) const {
        int nnum = numr * other.denom + other.numr * denom;
        int ndenm = denom * other.denom;
        return Fraction(nnum, ndenm);
    }

    Fraction subtract(const Fraction& other) const {
        int nnum = numr * other.denom - other.numr * denom;
        int ndenm = denom * other.denom;
        return Fraction(nnum, ndenm);
    }

    Fraction multiply(const Fraction& other) const {
        int nnum = numr * other.numr;
        int ndenm = denom * other.denom;
        return Fraction(nnum, ndenm);
    }

    Fraction divide(const Fraction& other) const {
        if (other.numr == 0) {
            cerr << "Nuh huh: Division by zero!" << endl;
            return Fraction(0, 1);
        }
        int nnum = numr * other.denom;
        int ndenm = denom * other.numr;
        return Fraction(nnum, ndenm);
    }

    void print() const {
        cout << numr << "/" << denom;
    }
    
    static Fraction inputFraction(const string& prompt) {
        int num, denom;
        cout << prompt;
        cout << "Enter numerator: ";
        cin >> num;
        cout << "Enter denominator: ";
        cin >> denom;
        
        while (denom == 0) {
            cerr << "Nuh huh: Denominator cannot be zero! Please enter a non-zero denominator: ";
            cin >> denom;
        }
        
        return Fraction(num, denom);
    }
};

int main() {
    cout << "Fraction Calculator" << endl;
    cout << "===================" << endl;
    
    Fraction f1 = Fraction::inputFraction("Enter first fraction:\n");
    Fraction f2 = Fraction::inputFraction("Enter second fraction:\n");
    
    cout << "\nYou entered:" << endl;
    cout << "f1 = ";
    f1.print();
    cout << endl;
    
    cout << "f2 = ";
    f2.print();
    cout << endl;
    
    Fraction sum = f1.add(f2);
    cout << "Sum: ";
    sum.print();
    cout << endl;

    Fraction difference = f1.subtract(f2);
    cout << "Difference: ";
    difference.print();
    cout << endl;

    Fraction product = f1.multiply(f2);
    cout << "Product: ";
    product.print();
    cout << endl;

    Fraction quotient = f1.divide(f2);
    cout << "Quotient: ";
    quotient.print();
    cout << endl;

    return 0;
}