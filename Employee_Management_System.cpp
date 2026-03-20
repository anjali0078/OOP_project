 #include <iostream>
using namespace std;

class Employee {
public:
    int id;
    string name;
    float salary;

    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display() {
        cout << "ID: " << id << " Name: " << name 
             << " Salary: " << salary << endl;
    }
};

int main() {
    Employee e[100];   
    int n, i;

    cout << "Enter number of employees: ";
    cin >> n;


    for(i = 0; i < n; i++) {
        cout << "\nEmployee " << i + 1 << endl;
        e[i].input();
    }

    
    cout << "\nEmployee Details:\n";
    for(i = 0; i < n; i++) {
        e[i].display();
    }

    return 0;
}