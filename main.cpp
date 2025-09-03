// c++ is a general purpose category type object oriented programming language devloped in 1979

// It is officially realeased in 1985 as super set of c language

// #include<iostream>   //-->pre processor command
// #include<string>  //To use string functions
// using namespace std;   //-->if not this ,then write std:: infront of cout

// for compilation : g++ .\filename.cpp
//  g++ .\main.cpp

// for execution : .\a.exe


// FUNCTIONS
//    int sum(int a, int b){ 
//       int c=a+b;
//      return c;
//    }


// CLASSES  //CLASS-->Class is a program code template for creating objects

// class Employee{
//     public:
//       int salary;
//       string name;

// CONSTRUCTORS
//     Employee(string n,int s,int sp){
//    this->salary=s;
//   this->name=n;
//  this->secretpassword=sp;
// }

//    void printDetails(){
//   cout<<"The name of our first employee is "<<this->name<<" and his salary is "<<"$"<<this->salary<<endl;
//  }

//    void getsecretpassword(){
//      cout<<"The secret password of an employee is "<<this->secretpassword;
//  }

//    private:
//         int secretpassword;

// };
   

// INHERITANCE
//       class programmer : public Employee{
//            public : 
//                 int errors;
//    };


// int main(){

    //   std::cout<<"hello world"<<endl;
    //  cout<<"next line";

// CASE SENSITIVE
        // int a,b,c;
       // short sa=9;
      // short Sa=9;
     // short _sa=9;
    // short sa3424=9;
   // cout<<_sa;


// camelCaseNotation
//     int markInMaths=89;
//    cout<<"The mark of the student in maths is "<<markInMaths  ;
   

// VARIABLES AND DATATYPES

//      short a;
//     int const b=78;
//    Long c;
//   Long Long d;
 
        // float const score = 45.32;   //const : if you don't want the value to be changed
    //    double score2 = 45.432;
    //   Long double score3 = 45.4332;
    //  score=67.78;
    // cout<<"The score is"<<score;


// INPUT FROM USER AND OPERANDS
    //            int a, b;
    //           cout<<"enter first number"<<endl;
    //          cin>>a;
    //         cout<<"enter second number"<<endl;
    //        cin>>b;
    //       cout<<"The sum is : "<<a+b<<endl;
    //      cout<<"The dif is : "<<a-b<<endl;
    //     cout<<"The mul is : "<<a*b<<endl;
    //    cout<<"The div is : "<<(float) a / b <<endl;  
    // Typecasting
    
    
// IF-ELSE STATEMENTS
//      int age;
//     cout<<"enter your age : "<<endl;
//   cin>>age;
    //           if(age>=18){
    //              cout<<"You can vote.";
    //         }
    //        else if(age<0){
    //           cout<<"invalid age.";
    //      }
    //     else{
    //        cout<<"You cannot vote.";
    //   }


// SWITCH CASE
    //           switch(age){
    //           case 12:
    //               cout<<"you are 12 years old"<<endl;
    //               break;
    //           case 18:
    //               cout<<"you are 18 years old"<<endl;
    //               break;
    //           default:
    //               cout<<"invalid years"<<endl;
    //           }


// LOOPS
//    for(int i=0; i<10; i++){
//     cout<<i<<endl;
//    } 

//    int i=0;
//    while(i<=24){
//     cout<<i<<endl;
//     i++;
//    }

//     int i=0;
//     do{
//      cout<<i<<endl;
//      i++;
//    }while(i<=24)


// FUNCTIONS
//       int a, b;
//      cout<<"enter first number"<<endl;
//     cin>>a;
//    cout<<"enter second number"<<endl;
//   cin>>b;
//  cout<<"The function returned "<<sum(a,b);
   

// OBJECTS ->instantiation of a class
//     Employee har;
//    har.salary=20000;
//   har.name="harry";
//  cout<<"The name of our first employee is "<<har.name<<"and his salary is "<<"$"<<har.salary<<endl;
// har.printDetails

// CONSTRUCTORS
//    Employee har("HARRY",2000,789034);
//   har.printDetails();
//  har.getsecretpassword();


// ARRAYS
    //    int arr[78];
    //   int arr[];
    //  int a[3]={8,9,7};
    // cout<<a[0]; 
    
//  1-D ARRAY   
    //        int marks[6];
    //       for(int i=0;i<6;i++){
    //          cout<<"enter the marks of "<<i<<" th student"<<endl;
    //         cin>>marks[i];
    //    }
    //   for(int i=0;i<6;i++){
    //      cout<<"Marks of "<<i<<" th student is "<<marks[i]<<endl;
    // }

//  2-D ARRAY 
    //         int arr2d[2][3]={
    //            {1,2,3},
    //           {4,5,6}
    //      };
    //     for(int i=0;i<2;i++){
    //        for(int j=0;j<3;j++){
    //           cout<<"The value at "<<i<<","<<j<<" <<is"<<arr2d[i][j]<<endl;
    //      }
    // }


// TYPECASTING
//    int a=78;
//   float b=90.99;
//  cout<<(float)a/20<<endl;
// cout<<(int)b;


// STRINGS
//      string name="Harry";
//     cout<<"my name is "<<name<<endl;
//    cout<<"name length "<<name.length()<<endl;
//   cout<<"sub name "<<name.substr(0,3)<<endl;
//  cout<<"sub name "<<name.substr(2,3)<<endl;


// POINTERS :[special data types] It stores the address of a variable...
//       float a=67.67;
//      float* ptra;
//     ptra = &a;
//    cout<<"The value of a is "<<a<<endl;
//   cout<<"The value of a is "<<&a<<endl;
//  cout<<"The value of a is "<<ptra<<endl;
// cout<<"The value of a is "<<*ptra<<endl;


// return 0;
// }