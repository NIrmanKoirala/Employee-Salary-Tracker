#include <iostream>
#include <vector>
#include <string>
using namespace std;
// Employee Class
// This class holds information about a single employee.
// It uses encapsulation to protect the data (private members)
// and provides public methods to access or change them.
class Employee {
private:
    string name;
    int id;
    double salary;
public:
    // Default Constructor
    // Called when no values are given. Sets default values.
    Employee() {
        name = "Unknown";
        id = 0;
        salary = 0.0;
    }
    // Parameterized Constructor
    // Called when name, id, and salary are provided by user.
    Employee(string empName, int empId, double empSalary) {
        name = empName;
        id = empId;
        salary = empSalary;
    }
    // Destructor
    // Cleans up when the object is no longer needed.
    ~Employee() {
        // Nothing special to clean up here
    }
    // Getter Methods (Abstraction)
    // These allow outside code to READ private data safely.
    string getName() {
        return name;
    }
    int getId() {
        return id;
    }
    double getSalary() {
        return salary;
    }
    // Setter Methods
    // These allow outside code to UPDATE private data safely.
    void setName(string newName) {
        name = newName;
    }
    void setSalary(double newSalary) {
        salary = newSalary;
    }
    // Display Method
    // Prints out the employee's information in a clean format.
    void display() {
        cout << "  ID     : " << id << endl;
        cout << "  Name   : " << name << endl;
        cout << "  Salary : $" << salary << endl;
        cout << "  --------" << endl;
    }
};
// EmployeeTracker Class
// This class manages a list (vector) of employees.
// It uses a vector to store Employee objects dynamically.
class EmployeeTracker {
private:
    vector<Employee> employees;
    int nextId;
public:
    // Constructor
    // Starts the ID counter at 1 when the tracker is created.
    EmployeeTracker() {
        nextId = 1;
    }
    // Destructor
    ~EmployeeTracker() {
        // Vector cleans itself up automatically
    }
    // Function 1: addEmployee
    // Asks the user to type in a name and salary,
    // then creates a new Employee object and adds it to the list.
    void addEmployee() {
        string name;
        double salary;
        cout << "\n--- Add New Employee ---" << endl;
        cout << "Enter employee name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter monthly salary: $";
        cin >> salary;
        // Validate salary input
        if (salary < 0) {
            cout << "Salary cannot be negative. Please try again." << endl;
            return;
        }
        // Create employee using parameterized constructor
        Employee newEmp(name, nextId, salary);
        employees.push_back(newEmp);
        cout << "Employee added successfully! (ID: " << nextId << ")" << endl;
        nextId++;
    }
    // Function 2: viewAllEmployees
    // Loops through the employees vector and displays each one.
    // If no employees exist, it tells the user.
    void viewAllEmployees() {
        cout << "\n--- All Employees ---" << endl;
        if (employees.size() == 0) {
            cout << "No employees found. Please add some first." << endl;
            return;
        }
        for (int i = 0; i < employees.size(); i++) {
            employees[i].display();
        }
        cout << "Total employees: " << employees.size() << endl;
    }
};
// Main Function
// This is where the program starts running.
// It shows a menu and calls the right function based on input.
int main() {
    EmployeeTracker tracker; // Create a tracker object
    int choice;
    cout << "=============================" << endl;
    cout << "  Employee Salary Tracker    " << endl;
    cout << "=============================" << endl;
    // Keep showing the menu until the user wants to exit
    do {
        cout << "\nMenu:" << endl;
        cout << "1. Add Employee" << endl;
        cout << "2. View All Employees" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            tracker.addEmployee();
        } else if (choice == 2) {
            tracker.viewAllEmployees();
        } else if (choice == 3) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);
    return 0;
}