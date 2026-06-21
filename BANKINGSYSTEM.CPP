 #include<iostream>
 #include<iomanip>
 void showbalance(double balance);
double deposit();
double withdraw(double balance);
int main(){
    double balance=147;
    int choice;
    do{
std:: cout <<"******************\n";
std::cout<<"Enter your choice: \n" ;
std:: cout <<"******************\n";
std:: cout <<"1. Show Balance\n";
std:: cout <<"2. Deposit Money\n";
std:: cout <<"3. Withdrawal Money\n";
std:: cout << "4. Exit\n";
std:: cin >> choice;

std:: cin .clear();
std::cin.ignore(1000, '\n'); 



switch(choice){
case 1: showbalance (balance) ;
break;
case 2: balance += deposit();
showbalance(balance );
break;
case 3: balance -= withdraw(balance);
showbalance(balance );
break;
case 4: std:: cout << "Thanks for visiting!\n"; break;
default: std:: cout << "Invalid choice!\n";
}
}while(choice!= 4);
return 0;
}
void showbalance(double balance){
    std::cout<<"Your balance is: $"<<std::setprecision(2)<<std::fixed <<balance;
}
double deposit(){
    double amount=0;
    std::cout <<"Enter Amount to be deposited:\n";
    std::cin>> amount;
    if(amount>0){
        return amount;
    }
    else{
        std::cout<< "That's not a valid amount\n";
    }
    return 0;
}
double withdraw(double balance){
    double amount = 0;
    std::cout<<"Enter the amount to be withdrawn: ";
    std::cin>>amount;
    if(amount>balance){
      std::cout<<"Insufficient funds\n";
      return 0;
    }
    else if(amount<0){
        std::cout<<"That's not a valid amount\n";
        return 0;
    }
    else{
   return amount;
    }
} 