#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    int choice;
    string text;
    do
    {
        cout<<"File Handling Program"<<endl;
        cout<<"1.Write to a file"<<endl;
        cout<<"2.Append to a file"<<endl;
        cout<<"3.Read from a file"<<endl;
        cout<<"4.Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;

        if(choice==1){
            ofstream file("student_notes.txt");
            cout<<"Enter text:";
            getline(cin>>ws,text);
            file<<text;
            file.close();
            cout<<"Data written successfully!....."<<endl;
        }
        else if(choice==2){
           ofstream file("student_notes.txt",ios::app);
           cout<<"Enter text:";
           getline(cin>>ws,text);
           file<<endl<<text;
           file.close();
           cout<<"Data appended successfully!....."<<endl;
        }
        else if(choice==3){
            ifstream file("student_notes.txt");
            if(!file)
            {
                cout<<"Unable to open ...."<<endl;
            }
            else
            {
                while(getline(file,text))
                {
                    cout<<text<<endl;
                }
                file.close();
            }
        }
        else if(choice==4){
            cout<<"Thank you for using the program!....."<<endl;
        }
        else{
            cout<<"Invalid choice!....."<<endl;
        }

    } while (choice!=4);
    return 0;
    
}