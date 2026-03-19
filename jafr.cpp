#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

float readnumber(float number){
cout << "Enter your number: \n";
cin >> number;
return number;}


float myfloorfunction(float number){

    if (number>0){
       number=(int)number;
    }
    else return (int)number-1;

 }


    int main(){
      float number=readnumber(number);



  cout << "My floor result: " << myfloorfunction(number) << endl;
  cout << "C++ floor result: " << floor(number);

return 0;}
