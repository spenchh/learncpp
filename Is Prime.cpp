#include <iostream>

int prime(int num){
    for (int i = 2; i <= num; i++){
        if ((num % i == 0) & (num != i)){
            return false;
        }
    }
    if (num < 2){
        return false;
    }
    return true;
}
int main(){
    int num{};

    std::cout << "Enter a num: 0-9 (includisve): ";
    std::cin >> num;

    if (num < 0 or num > 9){
        std::cout << "Num not in rage";
    } else{
        if (prime(num)){
            std::cout << "The digit is prime";
        } else{
            std::cout << "The digit is not prime";
        }
    }
    
    return 0;
}
