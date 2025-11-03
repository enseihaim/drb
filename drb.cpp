#include <iostream>
using namespace std;

class Drib {
public:
    int numerator;
    int denominator;


    void input() {
        cout << "Введіть чисельник: ";
        cin >> numerator;
        cout << "Введіть знаменник: ";
        cin >> denominator;
    }


    void print() {
        cout << numerator << "/" << denominator;
    }


    Drib add(Drib b) {
        Drib result;

        result.numerator = numerator * b.denominator + b.numerator * denominator;
        result.denominator = denominator * b.denominator;
        return result;
    }


    Drib subtract(Drib b) {
        Drib result;
        result.numerator = numerator * b.denominator - b.numerator * denominator;
        result.denominator = denominator * b.denominator;
        return result;
    }


    Drib multiply(Drib b) {
        Drib result;
        result.numerator = numerator * b.numerator;
        result.denominator = denominator * b.denominator;
        return result;
    }


    Drib divide(Drib b) {
        Drib result;
        result.numerator = numerator * b.denominator;
        result.denominator = denominator * b.numerator;
        return result;
    }
};

int main() {
    Drib f1, f2, result;

    cout << "Перший дріб:" << endl;
    f1.input();

    cout << "\nДругий дріб:" << endl;
    f2.input();

    cout << "\n=== Результати ===" << endl;

    cout << "Додавання: ";
    result = f1.add(f2);
    result.print();
    cout << endl;

    cout << "Віднімання: ";
    result = f1.subtract(f2);
    result.print();
    cout << endl;

    cout << "Множення: ";
    result = f1.multiply(f2);
    result.print();
    cout << endl;

    cout << "Ділення: ";
    result = f1.divide(f2);
    result.print();
    cout << endl;
}