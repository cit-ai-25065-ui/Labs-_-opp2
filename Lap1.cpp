//Q/1

#include <iostream>
#include <string>
using namespace std;

class Date {
private:
    int month;
    int day;
    int year;

    // مصفوفة مساعدة لأسماء الأشهر
    string getMonthName(int m) const {
        string months[] = {
            "", "January", "February", "March", "April", "May", "June",
            "July", "August", "September", "October", "November", "December"
        };
        return months[m];
    }

public:
    // Default Constructor
    Date() {
        month = 1;
        day = 1;
        year = 2000;
    }

    // Mutators (Setters) مع التحقق من صحة المدخلات
    void setMonth(int m) {
        if (m >= 1 && m <= 12) {
            month = m;
        } else {
            cout << "Invalid month! Setting default to 1." << endl;
            month = 1;
        }
    }

    void setDay(int d) {
        if (d >= 1 && d <= 31) {
            day = d;
        } else {
            cout << "Invalid day! Setting default to 1." << endl;
            day = 1;
        }
    }

    void setYear(int y) {
        year = y;
    }

    // دوال الطباعة بالصيغ الثلاث المطلوبة
    void printNumeric() const {
        cout << month << "/" << day << "/" << year << endl;
    }

    void printStandard() const {
        cout << getMonthName(month) << " " << day << ", " << year << endl;
    }

    void printEuropean() const {
        cout << day << " " << getMonthName(month) << " " << year << endl;
    }
};

int main() {
    Date myDate;
    int m, d, y;

    cout << "Enter month (1-12): ";
    cin >> m;
    myDate.setMonth(m);

    cout << "Enter day (1-31): ";
    cin >> d;
    myDate.setDay(d);

    cout << "Enter year: ";
    cin >> y;
    myDate.setYear(y);

    cout << "\nDate Formats:\n";
    myDate.printNumeric();
    myDate.printStandard();
    myDate.printEuropean();

    return 0;
}
//Q2

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Employee {
private:
    string name;
    int idNumber;
    string department;
    string position;

public:
    // 1. Constructor يأخذ جميع البيانات
    Employee(string n, int id, string dept, string pos) {
        name = n;
        idNumber = id;
        department = dept;
        position = pos;
    }

    // 2. Constructor يأخذ الاسم والرقم فقط
    Employee(string n, int id) {
        name = n;
        idNumber = id;
        department = "";
        position = "";
    }

    // 3. Default Constructor
    Employee() {
        name = "";
        idNumber = 0;
        department = "";
        position = "";
    }

    // Mutators (Setters)
    void setName(string n) { name = n; }
    void setIdNumber(int id) { idNumber = id; }
    void setDepartment(string dept) { department = dept; }
    void setPosition(string pos) { position = pos; }

    // Accessors (Getters)
    string getName() const { return name; }
    int getIdNumber() const { return idNumber; }
    string getDepartment() const { return department; }
    string getPosition() const { return position; }

    // دالة مساعدة لطباعة بيانات الموظف
    void display() const {
        cout << left << setw(18) << name 
             << setw(12) << idNumber 
             << setw(18) << department 
             << setw(18) << position << endl;
    }
};

int main() {
    // إنشاء الكائنات الخمسة حسب الجدول المطلوب
    Employee emp1("Susan Meyers", 47899, "Accounting", "Vice President");
    Employee emp2("Mark Jones", 39119, "IT", "Programmer");
    Employee emp3("Jay Rogers", 81447, "Manufacturing", "Engineer");
    Employee emp4("Lionel Messi", 52362, "HR", "Manager");
    Employee emp5("Roger Federer", 54124, "Finance", "Auditor");

    // طباعة الجدول
    cout << left << setw(18) << "Name" 
         << setw(12) << "ID Number" 
         << setw(18) << "Department" 
         << setw(18) << "Position" << endl;
    cout << string(65, '-') << endl;

    emp1.display();
    emp2.display();
    emp3.display();
    emp4.display();
    emp5.display();

    return 0;
}

