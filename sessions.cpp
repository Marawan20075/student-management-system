#include <bits/stdc++.h>
using  namespace std ;

class student {
   private:
   int id ;
   string name ;
   vector<string>courses ;
   
   public:
    
   student (int i , string n ){
    id = i ;
    name =  n ;
   }

   string getname(){
    return name ;
   } 

   int getId(){
    return id ;
   }


   void addcouse(string course){
    courses.push_back(course);
   }

   void deletecourse(string course){
    for(int i =0 ; i < courses.size() ; i++){
        if(course == courses[i]){
            courses.erase(courses.begin() + i);
            cout<<"course removed successfully\n";
            return ;
        }
    }
    cout<<"the course not found\n";            
   }

   void display(){
    cout<<"name: "<<name<<endl;
    cout<<"id: "<<id<<endl;
    cout<<"\n===courses=====\n";
    if(courses.empty()){
        cout<<"no courses\n";
    }

    else{
        for(int i =0 ; i < courses.size();i++){
            cout<<courses[i]<<" | ";
        }
    }
    cout<<"--------------\n";
   }
   
};
vector<student>students;
 void addstudent(){
    int id ;
    string name ;
    cout<<"Enter your id\n";
    cin.ignore();

    cout<<"Enter your name\n";
    getline(cin,name);

    students.push_back(student(id , name));
    cout<<"student added succcessfully\n";
 }

 void deleteStudent(){
    int id ;
    cout<<"Enter your id\n";
    cin.ignore(); 
    for(int i = 0 ; i < students.size() ;i++){
        if(students[i].getId()==id){
            students.erase(students.begin() + i);
            cout<<"student deleted successfully\n";
            return ;
        }
    }
    cout<<"student not found\n";
 }

 student *findstudent(int id){
    for(int i =0 ; i < students.size();i++){
        if(students[i].getId()==id){
            return &students[i];
        }
    }
    return nullptr ;
 }

 void addCourseToStudent(){
    int id ;
    string course ;
    cout<<"Enter student id\n";
    cin>>id;
    cin.ignore();

    student *s = findstudent(id);
    if(s == nullptr){
        cout<<"student not found\n";
        return ;
    }

    cout<<"Enter Course name\n";
    getline(cin , course);
    s->addcouse(course);
    cout<<"Course added successfully\n";
 }

  void deleteCourseFromStudent(){
    int id ; 
    string course ;
    cout<<"Enter Student id\n";
    cin>>id;
    cin.ignore();
    student *s = findstudent(id) ;
    if(s == nullptr){
        cout<<"student not found\n";
        return ;
    }

    cout<<"Enter Course name\n";
    getline(cin,course);
    s->deletecourse(course);
    cout<<"the course deleted successfully\n";
  }

  void displayStudents(){
    if(students.empty()){
        cout<<"no students avalible\n";
        return ;
    }

    for(auto &s : students){
        s.display();
    }
  }

int main(){
    while(true){
        cout<<"======students management system=======\n";
        cout<<"1.add student\n";
        cout<<"2.delete student\n";
        cout<<"3.add course to student\n";
        cout<<"4.delete course from student\n";
        cout<<"5.display all students\n";
        cout<<"6.Exit\n";
        cout<<"Choose\n";
        int choice ;
        cin>>choice ;
        switch(choice){
            case 1:addstudent(); break;
            case 2:deleteStudent(); break;
            case 3:addCourseToStudent(); break;
            case 4:deleteCourseFromStudent(); break;
            case 5:displayStudents(); break;
            case 6:cout<<"goodbye\n"; break;
            default:
            cout<<"invalid choice\n";

        }
    }

    return 0 ;
}