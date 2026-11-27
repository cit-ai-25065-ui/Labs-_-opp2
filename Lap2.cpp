\\Q1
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
/*
\\Employee.cpp\\ \\Q2
  #include "Employee.h"
#include <iostream>
using namespace std;

// تهيئة الثابت WEEKLY_WORKING_HOURS بقيمة 40 باستخدام Initializer List
Employee::Employee() : WEEKLY_WORKING_HOURS(40) {
    EmployeeId = 0;
    name = "";
    designation = "";
    hourlyPayRate = 0;
    numberOfHoursWorked = 0;
}

Employee::Employee(int id, string n, string desig, int rate, int hours) 
    : WEEKLY_WORKING_HOURS(40) {
    EmployeeId = id;
    name = n;
    designation = desig;
    hourlyPayRate = rate;
    numberOfHoursWorked = hours;
}

Employee::~Employee() {
    // Destructor
}

// Setters
void Employee::setEmployeeId(int id) { EmployeeId = id; }
void Employee::setName(string n) { name = n; }
void Employee::setDesignation(string desig) { designation = desig; }
void Employee::setHourlyPayRate(int rate) { hourlyPayRate = rate; }
void Employee::setNumberOfHoursWorked(int hours) { numberOfHoursWorked = hours; }

// Getters
int Employee::getEmployeeId() const { return EmployeeId; }
string Employee::getName() const { return name; }
string Employee::getDesignation() const { return designation; }
int Employee::getHourlyPayRate() const { return hourlyPayRate; }
int Employee::getNumberOfHoursWorked() const { return numberOfHoursWorked; }

// حساب الساعات الإضافية
int Employee::calculateOverTime() const {
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS) {
        return numberOfHoursWorked - WEEKLY_WORKING_HOURS;
    }
    return 0;
}

// حساب الراتب الأسبوعي وتصفير العداد
int Employee::calculateWeeklySalary() {
    int weeklySalary = 0;
    int overTimeHours = calculateOverTime();

    if (overTimeHours > 0) {
        int regularPay = WEEKLY_WORKING_HOURS * hourlyPayRate;
        int overTimePay = overTimeHours * (hourlyPayRate * 1.5);
        weeklySalary = regularPay + overTimePay;
    } else {
        weeklySalary = numberOfHoursWorked * hourlyPayRate;
    }

    // تصفير عداد ساعات العمل كما هو مطلوب في التعليق
    numberOfHoursWorked = 0; 
    return weeklySalary;
}

// حساب الراتب الشهري (بافتراض الشهر 4 أسابيع)
int Employee::calculateMonthlySalary() {
    return calculateWeeklySalary() * 4;
}*/


 /* Q3
//main.cpp

#include <iostream>
#include "Employee.h"
using namespace std;

int main() {
    // تطبيق المثال الموجود في السؤال: راتب الساعة 100 وعدد الساعات 52
    Employee emp1(101, "Ahmed Ali", "Software Engineer", 100, 52);

    cout << "Employee Name: " << emp1.getName() << endl;
    cout << "Designation: " << emp1.getDesignation() << endl;
    cout << "Overtime Hours: " << emp1.calculateOverTime() << " hrs" << endl;
    
    // الناتج سيكون 11800 كما في مثال السؤال
    cout << "Weekly Salary: Rs. " << emp1.calculateWeeklySalary() << endl; 
    cout << "Hours after reset: " << emp1.getNumberOfHoursWorked() << endl;

    cout << "-----------------------------------" << endl;

    // مثال لموظف ثانٍ يعمل 40 ساعة بدون إضافي
    Employee emp2(102, "Sara Noor", "UI/UX Designer", 80, 40);
    cout << "Employee Name: " << emp2.getName() << endl;
    cout << "Monthly Salary (4 weeks): Rs. " << emp2.calculateMonthlySalary() << endl;

    return 0;
}
*/

