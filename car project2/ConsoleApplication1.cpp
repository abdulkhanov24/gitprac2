#include <iostream>
using namespace std;
struct Car
{
    string brand;
    string model;
    int year;
    int power;

    void printInfo() { cout << "brand: " << brand << " model: " << model << "\n" << "year: " << year << " power: " << power << endl; }



};
double powerToKW(Car& s) { return s.power * 0.735; }
double calculateTax(Car& s) { return s.power * 10; }
int main()
{
    Car s = { "Toyota","Camry",2020,200 };
    s.printInfo();
    cout << powerToKW(s) << " KWt" << endl;
    cout << calculateTax(s) << " rub" << endl;
}