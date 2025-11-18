#include<iostream>
#include<conio.h>
#include<fstream>
#include<iomanip>
#include<cstring>
#include<windows.h>
using namespace std;

//Function declaration
void menu();
void pascode();
void cpascode();

class one
{
public:
    virtual void get()=0;
    virtual void show()=0;
};

class info:public one
{
public:
    char name[50],time[50];
    int num,age;

    void get()
    {
        system("cls");
        cin.sync();
        cout<<"\nEnter The Patient Name: ";
        cin.getline(name,50);
        cout<<"\nEnter The Appointment Time: ";
        cin.getline(time,50);
        cout<<"\nEnter Age: ";
        cin>>age;
        cin.ignore();
    }

    void show()
    {
        cout<<"\nName = "<<name;
        cout<<"\nAge = "<<age;
        cout<<"\nNO. = "<<num;
        cout<<"\nTime = "<<time;
    }
};

int getNextSerial(const char* filename)
{
    ifstream in(filename);
    if(!in) return 1;

    string line;
    int lastNum = 0;
    while(getline(in,line))
    {
        if(line.find("NO. = ") != string::npos)
        {
            lastNum = stoi(line.substr(6));
        }
    }
    in.close();
    return lastNum + 1;
}

// Doctor Rana
class rana:public info
{
public:
    info a1;
    void get()
    {
        system("cls");
        ofstream out("Rana.txt", ios::app);
        a1.get();
        a1.num = getNextSerial("Rana.txt");

        out << "Name = " << a1.name << "\n";
        out << "Age = " << a1.age << "\n";
        out << "NO. = " << a1.num << "\n";
        out << "Time = " << a1.time << "\n";
        out << "----------------------------\n";

        out.close();
        cout<<"\nYour Entry Saved with Serial No: "<<a1.num;
        getch();
        menu();
    }
    void show()
    {
        ifstream in("Rana.txt");
        if(!in)
        {
            cout<<"\n\nNo Data In The File ";
        }
        else
        {
            string line;
            while(getline(in,line))
            {
                cout<<line<<endl;
            }
            in.close();
        }
    }
};

// Doctor Waqar
class waqar:public info
{
public:
    info a1;
    void get()
    {
        system("cls");
        ofstream out("Waqar.txt", ios::app);
        a1.get();
        a1.num = getNextSerial("Waqar.txt");

        out << "Name = " << a1.name << "\n";
        out << "Age = " << a1.age << "\n";
        out << "NO. = " << a1.num << "\n";
        out << "Time = " << a1.time << "\n";
        out << "----------------------------\n";

        out.close();
        cout<<"\nYour Entry Saved with Serial No: "<<a1.num;
        getch();
        menu();
    }
    void show()
    {
        ifstream in("Waqar.txt");
        if(!in)
        {
            cout<<"\n\nNo Data In The File ";
        }
        else
        {
            string line;
            while(getline(in,line))
            {
                cout<<line<<endl;
            }
            in.close();
        }
    }
};

// Doctor Amit
class amit:public info
{
public:
    info a1;
    void get()
    {
        system("cls");
        ofstream out("Amit.txt", ios::app);
        a1.get();
        a1.num = getNextSerial("Amit.txt");

        out << "Name = " << a1.name << "\n";
        out << "Age = " << a1.age << "\n";
        out << "NO. = " << a1.num << "\n";
        out << "Time = " << a1.time << "\n";
        out << "----------------------------\n";

        out.close();
        cout<<"\nYour Entry Saved with Serial No: "<<a1.num;
        getch();
        menu();
    }
    void show()
    {
        ifstream in("Amit.txt");
        if(!in)
        {
            cout<<"\n\nNo Data In The File ";
        }
        else
        {
            string line;
            while(getline(in,line))
            {
                cout<<line<<endl;
            }
            in.close();
        }
    }
};

// Staff Class 
class staff:public one
{
public:
    char all[999],name[50],age[20],pos[20],sal[30];

    void get()
    {
        ofstream out("staff.txt",ios::app);
        {
            system("cls");
            cin.sync();
            cout<<"\nEnter Name: ";
            cin.getline(name,50);
            cout<<"\nEnter Age: ";
            cin.getline(age,20);
            cout<<"\nEnter Salary: ";
            cin.getline(sal,30);
        }
        cout<<"\nEnter Working Position: ";
        cin.getline(pos,20);
        out<<"\nName = "<<name<<"\nAge = "<<age<<"\nSalary = "<<sal<<"\nWorking Position = "<<pos<<"\n----------------------------\n";
        out.close();
        cout<<"\n\nYour information has been saved:\n\n\t\tPress any key to continue  "<<endl;
        getch();
        menu();
    }

    void show()
    {
        ifstream in("staff.txt");
        if(!in)
        {
            cout<<"File open error";
        }

        while (!(in.eof()))
        {
           in.getline(all,999);
           cout<<all<<endl;
        }
        in.close();
        cout<<"\n\n\t\tPress any key to continue"<<endl;
        getch();
        menu();
    }
};

// Doctor Info
class information
{
public:
    void drinfo()
    {
        system("cls");
        system("color F3");
        cout<<"\n=========================================\n";
        cout<<"\n\n\t\t(Three Doctor Available)\n\n\t\t[Information And Timing Are Given Below]\n";
        cout<<"----------------------------------------\n";
        cout<<"\t\tDr.Rana (Skin specialist)\n\n";
        cout<<"\t\t[[Time]]:\n\n";
        cout<<"\tSunday to Friday\t\t9am to 5pm\n";
        cout<<"\tSaturday         \t\tOff\n";
        cout<<"----------------------------------------\n";
        cout<<"\t\tDr.Waqar (Child specialist)\n\n";
        cout<<"\t\t[[Time]]:\n\n";
        cout<<"\tSunday to Friday\t\t9am to 5pm\n";
        cout<<"\tSaturday         \t\tOff\n";
        cout<<"----------------------------------------\n";
        cout<<"\t\tDr. Amit (DVM)\n\n";
        cout<<"\t\t[[Time]]:\n\n";
        cout<<"\tSunday to Friday\t\t9am to 5pm\n";
        cout<<"\tSaturday         \t\tOff\n";
        cout<<"----------------------------------------\n";
        cout<<"\nPress any key to continue: ";
        getch();
        menu();
    }
};

void call_dr()
{
    system("cls");
    int choice;
    cout<<"\n\n\n\t\t\tPress 1 for Dr. Rana\n\n\t\t press 2 for Dr. Waqar\n\n\t\t press 3 for Dr. Amit\n";
    cin>>choice;
    cin.ignore();

    one *ptr;
    rana s3;
    waqar s4;
    amit s5;
    if(choice==1)
    {
        ptr=&s3;
        ptr->get();
    }
    else if(choice==2)
    {
        ptr=&s4;
        ptr->get();
    }
    else if(choice==3)
    {
        ptr=&s5;
        ptr->get();
    }
    else
    {
        cout<<"sorry Invalid Choice:";
    }
}


void pinfoshow()
{
    one *ptr;
    rana s1;
    waqar s2;
    amit s3;

    cout << "\n============== All Patients ==============\n";

    cout << "\nDr. Rana's Patients:\n";
    ptr = &s1;
    ptr->show();

    cout << "\nDr. Waqar's Patients:\n";
    ptr = &s2;
    ptr->show();

    cout << "\nDr. Amit's Patients:\n";
    ptr = &s3;
    ptr->show();

    cout << "\n==========================================\n";

    cout << "\n\n\t\tPress any key to continue...";
    getch();
    menu();
}


void cpascode()
{
    pascode(); 
}

void menu()
{
    system("cls");
    system("color FC\n\n");

    cout<<"\n\n\t\t   |  ********** MAIN MENU *********  |\n";
    cout<<"\t\t   |    Hospital Management System    |\n";
    cout<<"\t\t   |==================================|\n";
    cout<<"------------------------------------------------------\n";
    cout<<"\t\t      Please Select Any Option       \n";

    cout<<"\n\n\t1-\t\tPress 1 for available Doctor Information\n\n";
    cout<<"\t2-\t\tPress 2 for Doctor Appointment\n\n";
    cout<<"\t3-\t\tPress 3 for Saving Staff Information\n\n";
    cout<<"\t4-\t\tPress 4 for Checking Patient Appointment Menu:\n\n";
    cout<<"\t5-\t\tPress 5 for Checking Staff Information Menu:\n\n";
    cout<<"\t6-\t\tPress 6 for Change Password or Create Password :\n\n";
    cout<<"\t7-\t\t[    Press 7 for Logout   ]";

    cout<<"\n====================================================\n";
    cout<<"\n\n\t\tPlease Enter Your Choice : ";
    information a1;
    one *ptr;
    staff a2;
    int a;cin>>a;
    if(a==1)
    {
        a1.drinfo();
    }
    else if(a==2)
    {
        call_dr();
    }
    else if(a==3)
    {
        ptr=&a2;
        ptr->get();
    }
    else if(a==4)
    {
        pinfoshow();
    }
    else if(a==5)
    {
        ptr=&a2;
        ptr->show();
    }
    else if(a==6)
    {
        cpascode();
    }
    else if(a==7)
    {
        pascode();
    }
    else
    {
        cout<<"Sorry Invalid Choice :";
    }
}

void pascode()
{
    char n[50];
    system("cls");

    ofstream out("password.txt");
    {
        cin.sync();
        cout<<"\n\n\n\n\t\t\tEnter The New Password : ";
        cin.getline(n,50);
        cout<<n;
    }
    out<<n;
    out.close();
    cout<<"\n\nYour Password has been saved : ";
    getch();
    menu();
}

int main()
{
    pascode();
    system("pause");
}