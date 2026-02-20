#include <iostream>
#include <string>

using namespace std;

class EmployeeLinkedList
{
public:
    struct Node
    {
        string id;
        string cnic;
        string joiningDate;
        int salary;
        int bonus;
        Node *next;

        Node(string id, string cnic, string joiningDate, int salary, int bonus)
        {
            this->id = id;
            this->cnic = cnic;
            this->joiningDate = joiningDate;
            this->salary = salary;
            this->bonus = bonus;
            next = nullptr;
        }
    };

    Node *head;

public:
    EmployeeLinkedList()
    {
        head = nullptr;
    }

    ~EmployeeLinkedList()
    {
        while (head != nullptr)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
        }
    }

    bool isEmpty()
    {
        return head == nullptr;
    }

    void addEmployee(string id, string cnic, string joiningDate, int salary, int bonus)
    {
        Node *newNode = new Node(id, cnic, joiningDate, salary, bonus);
        if (isEmpty())
        {
            head = newNode;
        }
        else
        {
            Node *p = head;
            while (p->next != nullptr)
            {
                p = p->next;
            }
            p->next = newNode;
        }
    }

    Node *searchEmployee(string id)
    {
        Node *p = head;
        while (p != nullptr && p->id != id)
        {
            p = p->next;
        }
        return p;
    }

    void removeEmployee(string id)
    {
        if (isEmpty())
        {
            return;
        }

        if (head->id == id)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node *p = head;
        while (p->next != nullptr && p->next->id != id)
        {
            p = p->next;
        }

        if (p->next != nullptr)
        {
            Node *temp = p->next;
            p->next = p->next->next;
            delete temp;
        }
    }

    void updateSalary(string id, int salary)
    {
        Node *p = searchEmployee(id);
        if (p != nullptr)
        {
            p->salary = salary;
        }
    }

    string getEmployeeWithMaxSalary()
    {
        if (isEmpty())
        {
            return "No employees in the list";
        }
        else
        {
            Node *p = head;
            Node *maxNode = p;
            while (p != nullptr)
            {
                if (p->salary > maxNode->salary)
                {
                    maxNode = p;
                }
                p = p->next;
            }
            return "Employee with maximum salary:\nID: " + maxNode->id + "\nCNIC: " + maxNode->cnic + "\nJoining Date: " + maxNode->joiningDate + "\nSalary: " + to_string(maxNode->salary) + "\n";
        }
    }

    void printEmployees()
    {
        if (isEmpty())
        {
            cout << "No employees in the list" << endl;
        }
        else
        {
            Node *p = head;
            while (p != nullptr)
            {
                cout << "ID: " << p->id << endl;
                cout << "CNIC: " << p->cnic << endl;
                cout << "Joining Date: " << p->joiningDate << endl;
                cout << "Salary: " << p->salary << endl;
                cout << endl;
                p = p->next;
            }
        }
    }
};

int main()
{
    EmployeeLinkedList empList;
    // Adding employees
    empList.addEmployee("1690", "4554-43-3", "03/20", 1000, 4000);
    empList.addEmployee("1544", "454-42-422", "04/20", 8744, 4110);

    // Printing the list of employees
    cout << "Employees in the list:" << endl;
    empList.printEmployees();
    cout << endl;

    // Searching and updating an employee's salary
    EmployeeLinkedList::Node *p = empList.searchEmployee("1544");
    if (p != nullptr)
    {
        empList.updateSalary(p->id, 65000);
    }

    // Printing the updated list of employees
    cout << "After updating:" << endl;
    empList.printEmployees();
    cout << endl;

    // Removing an employee
    empList.removeEmployee("1690");

    // Printing the updated list of employees
    cout << "After removing an employee:" << endl;
    empList.printEmployees();
    cout << endl;

    // Finding the employee with maximum salary
    string maxSalaryEmp = empList.getEmployeeWithMaxSalary();
    cout << maxSalaryEmp << endl;

    return 0;
}
