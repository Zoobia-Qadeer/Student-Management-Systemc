#include <iostream>
using namespace std;

class StudentDatabase {
private:
    string arr1[20], arr2[20], arr3[20], arr4[20], arr5[20];
    int sum;

public:
    StudentDatabase() {
        sum = 0;
    }

    void enter() {
        int choice;
        cout << "\n\n*********HOW MANY STUDENTS DO YOU WANT TO ENTER****** : ";
        cin >> choice;

        if (sum + choice <= 20) {  // Check if the total records won't exceed the limit
            for (int i = sum; i < sum + choice; i++) {
                cout << " ENTER THE DATA OF STUDENT  " << i + 1 << endl;
                cout << " ENTER THE STUDENT NAME = ";
                cin >> arr1[i];
                cout << " ENTER THE STUDENT ROLL NUMBER = ";
                cin >> arr2[i];
                cout << " ENTER THE STUDENT COURSE NAME = ";
                cin >> arr3[i];
                cout << " ENTER THE STUDENT CLASS NAME = ";
                cin >> arr4[i];
                cout << " ENTER THE STUDENT CONTACT NUMBER = ";
                cin >> arr5[i];
            }
            sum += choice; // Update the sum of records
        } else {
            cout << "Cannot exceed the limit of 20 records." << endl;
        }
    }
    void show() {
    if (sum == 0) {
        cout << "No student records available." << endl;
        return;
    }

    for (int i = 0; i < sum; i++) {
        cout << " THE DATA OF STUDENT IS  " << i + 1 << endl << endl;
        cout << " THE NAME OF STUDENT IS : " << arr1[i] << endl;
        cout << " THE ROLL NUMBER OF STUDENT IS : " << arr2[i] << endl;
        cout << " THE COURSE NAME OF STUDENT IS : " << arr3[i] << endl;
        cout << " THE CLASS NAME OF STUDENT IS : " << arr4[i] << endl;
        cout << " THE CONTACT NUMBER OF STUDENT IS : " << arr5[i] << endl;
    }
}
void search() {
    if (sum == 0) {
        cout << "No student records available." << endl;
        return;
    }

    string rollno;
    cout << "Enter the roll number to search: ";
    cin >> rollno;

    bool found = false;
    for (int i = 0; i < sum; i++) {
        if (rollno == arr2[i]) {
            cout << "Student Record Found:" << endl;
            cout << "Name: " << arr1[i] << endl;
            cout << "Roll Number: " << arr2[i] << endl;
            cout << "Course Name: " << arr3[i] << endl;
            cout << "Class Name: " << arr4[i] << endl;
            cout << "Contact Number: " << arr5[i] << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student with roll number " << rollno << " not found." << endl;
    }
}
void update() {
    if (sum == 0) {
        cout << "No student records available." << endl;
        return;
    }

    string rollno;
    cout << "Enter the roll number to update: ";
    cin >> rollno;

    bool found = false;
    for (int i = 0; i < sum; i++) {
        if (rollno == arr2[i]) {
            cout << "Enter the updated data for the student:" << endl;
            cout << "Enter the student name: ";
            cin >> arr1[i];
            cout << "Enter the student roll number: ";
            cin >> arr2[i];
            cout << "Enter the student course name: ";
            cin >> arr3[i];
            cout << "Enter the student class name: ";
            cin >> arr4[i];
            cout << "Enter the student contact number: ";
            cin >> arr5[i];
            cout << "Student data updated." << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student with roll number " << rollno << " not found." << endl;
    }
}

void delete_record() {
    if (sum == 0) {
        cout << "No student records available." << endl;
        return;
    }

    int option;
    cout << "Press 1 to delete a specific record." << endl;
    cout << "Press 2 to delete all records." << endl;
    cin >> option;

    if (option == 1) {
        string rollno;
        cout << "\nEnter the roll number to delete: ";
        cin >> rollno;

        bool found = false;
        for (int i = 0; i < sum; i++) {
            if (rollno == arr2[i]) {
                for (int j = i; j < sum - 1; j++) {
                    arr1[j] = arr1[j + 1];
                    arr2[j] = arr2[j + 1];
                    arr3[j] = arr3[j + 1];
                    arr4[j] = arr4[j + 1];
                    arr5[j] = arr5[j + 1];
                }
                sum--;
                found = true;
                cout << "The data for the specified student has been deleted." << endl;
                break; 
            }
        }

        if (!found) {
            cout << "Student with roll number " << rollno << " not found." << endl;
        }
    } else if (option == 2) {
        sum = 0;
        cout << "All student records have been deleted." << endl;
    } else {
        cout << "Invalid option." << endl;
    }
}

void exitProgram() {
    cout << "Exiting the student management program." << endl;
    exit(0); // Terminate the program
}

    void menu() {
        while (true) {
            cout << "\n\n\n\n\n";
            cout << "\t |###################################################| \n";
            cout << "\t |#=================================================#| \n";
            cout << "\t |#*********PRESS 1 FOR ENTER THE DATA**************#| " << endl;
            cout << "\t |#*********PRESS 2 FOR SHOW THE DATA***************#| " << endl;
            cout << "\t |#*********PRESS 3 FOR SEARCH THE DATA*************#| " << endl;
            cout << "\t |#*********PRESS 4 FOR UPDATE THE DATA*************#| " << endl;
            cout << "\t |#*********PRESS 5 FOR DELETE THE DATA*************#| " << endl;
            cout << "\t |#*********PRESS 6 FOR EXIT THE DATA***************#| " << endl;
            cout << "\t |#=================================================#|\n";
            cout << "\t |###################################################| \n";
             int value; 
cin>>value;
switch(value)
{
case 1:
	cout<<" \n------IF YOU PUT 1 THEN THEY WANT TO ENTER THE DATA----  " <<endl ;
    enter();
    break;
case 2:
	cout<<" \n------IF YOU PUT 2 THEN THEY ARE SHOWING THE DATA-------  " <<endl;
    show();
    break;
case 3:
	cout<<" \n------IF YOU PUT 3 THEN THEY ARE SEARCHING THE DATA----- " <<endl ;
    search();
    break;
case 4:
	cout<<" \n------IF YOU PUT 4 THEN THEY ARE GIVING UPDATING THE DATA------ " <<endl;
    update();
    break;
case 5:
	cout<<" \n------IF YOU PUT 5 THEN THEY THEN YOU ARE DELETING THE RECORD DATA----  " <<endl;
   delete_record();
   break;
case 6:
	cout<<" \n---------IF YOU PUT 6 THEN THEY ARE EXISTING THE DATA----------  " <<endl;
    exitProgram();
    break;
default:
     cout<<" \n--------YOUR DATA IS INVALID------- " <<endl;
     break;
 }
        }
    }
};

int main() {
    StudentDatabase database;
    database.menu();
    database.enter();
    database.show();
    database.search();
    database.update();
    database.delete_record();
    database.exitProgram();
    return 0;
}

