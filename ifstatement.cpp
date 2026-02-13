#include <iostream>

int main(){
    int age;
    std::cout << "Enter your age: ";
    std::cin >> age;

    if(age >= 18){
        std::cout << "Welcome to the site!\n";
    }
    else if (age < 0) {
        std::cout << "You havent been born yet\n";
    }
    else if (age >= 100) {
        std::cout << "You are too old\n";
    }
    else{
        std::cout << "You are too young\n";
    }

}