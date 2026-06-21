 #include<iostream>
 #include<ctime>
 char getUserchoice();
 char getcomputerchoice();
 void showchoice(char choice);
 void choosewinner(char player, char computer);
 int main(){
    char player;
    char computer;
    player = getUserchoice();
    std::cout<<"Show choice:";
    showchoice(player);
    computer =getcomputerchoice();
    std::cout<<"\nComputer's choice:";
    showchoice(computer);
    choosewinner(player,computer);
    return 0;
 }
  char getUserchoice(){
    char player; 
    std::cout<<"Rock-Paper-Scissors Game!\n" ;
    do{
    std::cout<<"Choose one of the following:\n"; 
    std:: cout <<"*************************\n";
    std:: cout<<"'r' for rock\n";
    std:: cout << "'p' for paper\n"; 
    std:: cout << "'s' for scissors\n"; 
    std:: cin >> player;
    }while(player!='r'&& player!='p' && player!='s');
    return player;
  }
 char getcomputerchoice(){
    srand(time(0));
    int num =rand() % 3+1;
    switch(num){
        case 1:return'r';
        case 2:return'p';
        case 3:return's';
    }
return 0;
 }
 void showchoice(char choice){
    switch(choice){
        case 'r': std::cout<<"Rock";
        break;
         case 'p': std::cout<<"Paper";
        break;
         case 's': std::cout<<"Scissors";
        break;
    }

 }
 void choosewinner(char player, char computer){
switch(player){
case 'r':
if (computer == 'r'){
std:: cout << "\nIt's a tie!\n";
}
else if(computer == 'p'){
std:: cout << "\nYou lose! \n";
}
else{
std:: cout << "\nYou win!\n";
 }
 break;
 case 'p':
if (computer == 'p'){
std:: cout << "\nIt's a tie!\n";
}
else if(computer == 's'){
std:: cout << "\nYou lose! \n";
}
else{
std:: cout << "\nYou win!\n";
 }
 break;
 case 's':
if (computer == 's'){
std:: cout << "\nIt's a tie!\n";
}
else if(computer == 'r'){
std:: cout << "\nYou lose! \n";
}
else{
std:: cout << "\nYou win!\n";
 }
 break;
}
 }