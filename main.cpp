#include <iostream>
using namespace std;

// int sum = 0;
// int bill(int a) {
//     sum += a;
//     return sum;
// }
//
// //Problem 1
// int main() {
//     cout << "1. Pizza - $5.0" << "\n" << "2. Burger - $4.0" << "\n" << "3. Hotdog - $3.0"
//     << "\n" << "4.French fries - $2.0" <<"\n" << "5. Fried Chicken - $6.0"<< "\n";
//     int menu, stop, quantity;
//     do {
//         cout << "Choose the food:" << "\n";
//         cin >> menu;
//         cout << "Enter the quantity of the food:" << "\n";
//         cin >> quantity;
//         switch (menu) {
//             case 1:
//                 bill(quantity* 5);
//                 break;
//             case 2:
//                 bill(quantity*4);
//                 break;
//             case 3:
//                 bill(quantity*3);
//                 break;
//             case 4:
//                 bill(quantity*2);
//                 break;
//             case 5:
//                 bill(quantity*6);
//                 break;
//         }
//         cout<< "Do you want to continue?" << "\n";
//         cin >> stop;
//     } while (stop!=0);
//     cout<< sum;
//     return 0;
// }

//Problem 5
// int balance = 500;
//
// int deposit(int a) {
//     balance += a;
//     return balance;
// }
//
// int withdraw(int a) {
//     if (a<=balance) {
//         balance -= a;
//     }
//     else {
//         cout<<"Not enough balance to withdraw"<<endl;
//     }
//     return balance;
// }
//  int check_balance() {
//     return balance;
// }
//
// //Problem 5
// int main() {
//     cout<< "1. Deposit" << "\n"<< "2. Withdraw" << "\n"<< "3. Check balance" << "\n";
//     int menu, stop;
//     int amount;
//     do {
//         cout << "Enter your choice: ";
//         cin >> menu;
//         switch (menu) {
//             case 1:
//                 cout<<"Enter amount: ";
//                 cin>>amount;
//                 cout <<"Your deposit is: "<< deposit(amount)<<"\n";
//                 break;
//             case 2:
//                 cout<<"Enter amount: ";
//                 cin>>amount;
//                 cout << withdraw(amount)<<"\n";
//                 break;
//             case 3:
//                 cout<< "Your balance is: " << check_balance()<<"\n";
//                 break;
//         }
//         cout<<"Do you want to continue?(1/0) ";
//         cin>>stop;
//     }while (stop!=0);
//     return 0;
// }

//Problem 6
// int price = 0;
//
// int final_price(int a) {
//     return price += a;
// }
// int main() {
//     int menu, quantity, stop;
//     cout << "1. Interstellar - $7." << "\n"
//     << "2. Star wars - $8." << "\n" << "3. Avatar - $9." << "\n";
//     do {
//         cout << "Enter your choice: ";
//         cin >> menu;
//         cout << "Enter your quantity: ";
//         cin >> quantity;
//         switch (menu) {
//             case 1:
//                 final_price(quantity*7);
//                 break;
//             case 2:
//                 final_price(quantity*8);
//                 break;
//             case 3:
//                 final_price(quantity*9);
//                 break;
//         }
//         cout << "Do you want to continue (1/0)? ";
//         cin >> stop;
//     }while (stop != 0);
//     cout <<"Your final price is:" <<price;
//     return 0;
// }
