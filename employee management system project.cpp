#include <iostream>
#include <conio.h>
#include <string>

using namespace std;

class Employee {
protected:
    int id;
    int scale;
    float salary;
    string name;
    string address;
    string phone;
    string department;

public:
    Employee() {
        id = 0;
        scale = 0;
        salary = 0.0;
        name = "";
        address = "";
        phone = "";
        department = "";
    }

    void input() {
        system("cls");
        cout << "\t\t\t\tENTER EMPLOYEE RECORD" << endl;
        cout << "ENTER EMPLOYEE ID--> " << endl;
        cin >> id;
        cout << "ENTER EMPLOYEE NAME--> " << endl;
        cin.ignore();
        getline(cin, name);
        cout << "ENTER EMPLOYEE ADDRESS--> " << endl;
        getline(cin, address);
        cout << "ENTER EMPLOYEE PHONE--> " << endl;
        cin >> phone;
        cout << "ENTER EMPLOYEE DEPARTMENT--> " << endl;
        cin.ignore();
        getline(cin, department);
        cout << "ENTER EMPLOYEE SALARY--> " << endl;
        cin >> salary;
        cout << "ENTER EMPLOYEE SCALE--> " << endl;
        cin >> scale;
        cout << "EMPLOYEE RECORD INSERTED " << endl;
    }

    void output() {
        system("cls");
        cout << "EMPLOYEE ID--> " << id << endl;
        cout << "\n";
        cout << "EMPLOYEE NAME--> " << name << endl;
        cout << "\n";
        cout << "EMPLOYEE ADDRESS--> " << address << endl;
        cout << "\n";
        cout << "EMPLOYEE PHONE--> " << phone << endl;
        cout << "\n";
        cout << "EMPLOYEE DEPARTMENT--> " << department << endl;
        cout << "\n";
        cout << "EMPLOYEE SALARY--> " << salary << endl;
        cout << "\n";
        cout << "EMPLOYEE SCALE--> " << scale << endl;
    }

    int getId() {
        return id;
    }

    void setId(int id) {
        this->id = id;
    }

    string getName() {
        return name;
    }

    void setName(string name) {
        this->name = name;
    }

    string getAddress() {
        return address;
    }

    void setAddress(string address) {
        this->address = address;
    }

    string getPhone() {
        return phone;
    }

    void setPhone(string phone) {
        this->phone = phone;
    }

    string getDepartment() {
        return department;
    }

    void setDepartment(string department) {
        this->department = department;
    }

    float getSalary() {
        return salary;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }

    int getScale() {
        return scale;
    }

    void setScale(int scale) {
        this->scale = scale;
    }
};

class EmployeeManager {
public:
    virtual void insertEmployee(Employee employees[], int &numEmployees) = 0;
    virtual void searchEmployee(Employee employees[], int numEmployees, int id) = 0;
    virtual void updateEmployee(Employee employees[], int numEmployees, int id) = 0;
    virtual void deleteEmployee(Employee employees[], int &numEmployees, int id) = 0;
    virtual void displayEmployees(Employee employees[], int numEmployees) = 0;
};

class EmployeeManagerImpl : public EmployeeManager {
public:
    void insertEmployee(Employee employees[], int &numEmployees) {
        if (numEmployees < 10) {
            employees[numEmployees].input();
            numEmployees++;
        } else {
            cout << "Maximum number of employees reached." << endl;
        }
    }

    void searchEmployee(Employee employees[], int numEmployees, int id) {
        for (int i = 0; i < numEmployees; i++) {
            if (employees[i].getId() == id) {
                employees[i].output();
                return;
            }
        }
        cout << "Employee not found." << endl;
    }

    void updateEmployee(Employee employees[], int numEmployees, int id) {
        for (int i = 0; i < numEmployees; i++) {
            if (employees[i].getId() == id) {
                employees[i].input();
                return;
            }
        }
        cout << "Employee not found." << endl;
    }

    void deleteEmployee(Employee employees[], int &numEmployees, int id) {
        for (int i = 0; i < numEmployees; i++) {
            if (employees[i].getId() == id) {
                for (int j = i; j < numEmployees - 1; j++) {
                    employees[j] = employees[j + 1];
                }
                numEmployees--;
                return;
            }
}
        cout << "Employee not found." << endl;
    }

    void displayEmployees(Employee employees[], int numEmployees) {
        for (int i = 0; i <numEmployees; i++) {
            employees[i].output();
            cout << "........................" << endl;
        }
    }
};

int main() {
    Employee employees[10];
    int numEmployees = 0;
    EmployeeManagerImpl manager;

    p:
    int choice;
     system("cls");
    system("color 7");
    cout << "\t\t\t\tWELCOME TO PROJECT OF WAQAS AND SAAD";
    cout << "\n\n";
    cout<<"                                      ---------------------------"<<endl;
    cout << "                                   | EMPLOYEE MANAGEMENT SYSTEM  |  " << endl;
    cout<<"                                      ---------------------------"<<endl;
    cout << "\n";
    cout << "\n 1- INSERT EMPLOYEE" << endl;
    cout << "\n 2- SEARCH EMPLOYEE" << endl;
    cout << "\n 3- UPDATE EMPLOYEE" << endl;
    cout << "\n 4- DELETE EMPLOYEE" << endl;
    cout << "\n 5- SHOW ALL EMPLOYEE" << endl;
    cout << "\n 6- EXIT" << endl;
    cout << "\n ENTER YOUR CHOICE--> " << endl;
    cin >> choice;
    switch (choice) {
        case 1:
            manager.insertEmployee(employees, numEmployees);
            break;
        case 2:
            int id;
            cout << "ENTER EMPLOYEE ID FOR SEARCH--> ";
            cin >> id;
            manager.searchEmployee(employees, numEmployees, id);
            break;
        case 3:
            cout << "ENTER EMPLOYEE ID FOR UPDATE--> ";
            cin >> id;
            manager.updateEmployee(employees, numEmployees, id);
            break;
        case 4:
            cout << "ENTER EMPLOYEE ID FOR DELETE--> ";
            cin >> id;
            manager.deleteEmployee(employees, numEmployees, id);
            break;
        case 5:
            manager.displayEmployees(employees, numEmployees);
            break;
        case 6:
            exit(0);
        default:
            cout << "INVALID CHOICE" << endl;
            cout << "TRY AGAIN" << endl;
    }
    getch();
    goto p;

    return 0;
}
