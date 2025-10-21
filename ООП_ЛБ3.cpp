#include <iostream>
#include <windows.h>
using namespace std;

class Date {
private:
    unsigned int year, month, day;

public:
    Date() : year(2000), month(1), day(1) {}

    Date(unsigned int y, unsigned int m, unsigned int d) : year(y), month(m), day(d) {}

    Date(const Date& other) : year(other.year), month(other.month), day(other.day) {}

    void Read() {
        cout << "Рік: "; cin >> year;
        cout << "Місяць: "; cin >> month;
        cout << "День: "; cin >> day;
    }

    void Display() const {
        cout << year << "." << month << "." << day;
    }

    bool isLeap() const {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }
};

int main() {
    SetConsoleOutputCP(1251);

    Date d1;  
    Date d2(2025, 10, 21);  
    Date d3(d2);  

    cout << "d1 (за замовчуванням): "; d1.Display(); cout << endl;
    cout << "d2 (з параметрами): "; d2.Display(); cout << endl;
    cout << "d3 (копія d2): "; d3.Display(); cout << endl;

   
    cout << "\nВведіть свою дату:" << endl;
    Date d4;
    d4.Read();
    cout << "Ви ввели: "; d4.Display();
    cout << "\nВисокосний рік: " << (d4.isLeap() ? "Так" : "Ні") << endl;

    return 0;
}