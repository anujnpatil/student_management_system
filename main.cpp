#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Teacher {
private:
    string username = "admin";
    string password = "admin";

public:
    bool login() {
        string user;
        string pass;
        cout << "Teacher Login"<<endl;

        cout << "Username: ";
        cin >> user;

        cout << "Password: ";
        cin >> pass;

        if(user==username && pass==password){
            return true;
        }
        else{
            cout<<"Invalid"<<endl;
            return false;
        }
    }
};

class Student {
private:
    string name;
    int rollNo;
    float sub1;
    float sub2;
    float sub3;
    float average;

public:
    void Studentinput() {

        cout << "Enter Roll No: ";
        cin >> rollNo;

        cout << "Enter Student Name: ";
        cin >> name;

        cout << "Enter Marks of Subject 1: ";
        cin >> sub1;

        cout << "Enter Marks of Subject 2: ";
        cin >> sub2;

        cout << "Enter Marks of Subject 3: ";
        cin >> sub3;

        Average();
    }

    void Average() {
        average = (sub1 + sub2 + sub3) / 3;
    }

    void save() {

        ofstream file("student.txt");

        file << rollNo << " "
             << name << " "
             << sub1 << " "
             << sub2 << " "
             << sub3 << " "
             << average << endl;

        file.close();

        cout << "Data Saved"<<endl;
    }
};

class Portal {
public:
    void viewResult() {
        int Roll;

        cout << "Enter Roll Number: "<<endl;
        cin >> Roll;

        ifstream file("student.txt");

        int rollno;
        string name;
        float s1,s2,s3,avg;
        char grade;

        bool found=false;

        while(file>>rollno>>name>>s1>>s2>>s3>>avg){

            if(rollno==Roll){
                cout<<"Student Found"<<endl;
                cout<<"Name: "<<name<<endl;
                cout<<"Roll No: "<<rollno<<endl;
                cout<<"Subject1: "<<s1<<endl;
                cout<<"Subject2: "<<s2<<endl;
                cout<<"Subject3: "<<s3<<endl;
                cout<<"Average: "<<avg<<endl;
                found=true;
                break;
            }
        }

        if(found==false){
            cout<<"Student Not Found"<<endl;
        }
        file.close();
    }
};

int main() {
    int choice;
    Teacher t;
    Student s;
    Portal p;

    do {
        cout<<"STUDENT MANAGEMENT SYSTEM"<<endl;
        cout<<"1. Teacher\n";
        cout<<"2. Student\n";
        cout<<"3. Exit\n";
        cout<<"Enter Choice: ";
        cin>>choice;
        
        switch(choice){
        
        case 1:
            if(t.login()){
                cout<<"Login Successful"<<endl;
                s.Studentinput();
                s.save();
            }

            else{
                cout<<"Login Failed"<<endl;
            }
            break;

        case 2:
            p.viewResult();
            break;

        case 3:
            cout<<"Thank You"<<endl;
            break;

        default:
            cout<<"Invalid Choice"<<endl;
        }

    }while(choice!=3);
    return 0;
}