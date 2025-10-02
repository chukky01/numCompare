
#include <iostream>

using namespace std;

//A simlpe c++ program to print out the bigger of 3 numbers
int getMax(int num1, int num2, int num3){ //create 3 number as integers
    int result; //make the result of comparing the three numbers as integer
    if(num1 >= num2 && num1 >=num3){ //if the first number is bigger than or equal to the second and third
        result = num1; //print the first number
    }else if(num2 >=num1 && num2 >=num3){ //If the second number is bigger than or equal to the other two
        result = num2; //print the second number
    }else{
        result = num3; // else just print the third number
    }

}

int main(){
    cout << getMax(200, 5, 10); 
    
    return 0;
}

