#include <cmath>
#include <iostream>
#include <math.h>
#include <thread>

using namespace std;

//Problem 11

// int main() {
//
//     int number, negativeNumbers = 0, positiveNumbers = 0, total = 0;
//
//     do {
//
//         cout << "Enter a number: ";
//         cin >> number;
//
//         if (number > 0) positiveNumbers++;
//         if (number < 0) negativeNumbers++;
//
//         total += number;
//
//     }while (number != 0);
//
//     cout << "The number of positives is " << positiveNumbers << endl;
//     cout << "The number of negatives is " << negativeNumbers << endl;
//     cout << "The total is " << total << endl;
//     cout << "The average is " << total/(negativeNumbers + positiveNumbers) << endl;
//
//     return 0;
// }

//Problem 12

// int main() {
//
//     int number;
//     cin >> number;
//
//     for (int i = 1; i <= number; i++) {
//         for (int j = 1; j <= number; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//
//     return 0;
// }

//Problem 13

// int main() {
//
//     int number;
//     cin >> number;
//
//     for (int i = 1; i <= number; i++) {
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//
//     return 0;
// }

//Problem 14

// int main() {
//
//     int number;
//     cin >> number;
//
//     if (number == 0) {
//         cout << "The depth is 0" << endl;
//     }else {
//         for (int i = 1; i <= number; i++) {
//             for (int j = 1; j <= i; j++) {
//                 cout << j;
//             }
//             cout << endl;
//         }
//     }
//
//     return 0;
// }

//Problem 15

// int main() {
//
//     float number, sum = 0;
//     cin >> number;
//
//     for (float i = 1; i <= number; i++) {
//         sum += 1/i;
//     }
//
//     cout << "The sum is " << sum << endl;
//
//     return 0;
// }

//Problem 17

// int main() {
//
//     int number, roomSize = 10, sum = 0;
//     cin >> number;
//     int selector = number;
//
//     for (int i = 0; i < to_string(number).size(); i++) {
//         sum += (selector % roomSize);
//         selector /= roomSize;
//     }
//
//     cout << sum;
//
//     return 0;
// }

//Problem 18

// int main() {
//
//     int number, sum = 0, roomSize = 10;
//     cin >> number;
//     int selector = number;
//     for (int i = 0; i < to_string(number).size(); i++) {
//         sum += ((selector % roomSize) * pow(2, i));
//         selector /= roomSize;
//     }
//
//     cout << sum;
//
//     return 0;
// }

//Problem 22

// int main() {
//
//     int number = 10;
//     const float km = 1.609;
//
//     for (int i = 0; i <= number; i++) {
//         if (i == 0) cout << "Miles " << "Kilometres" << endl;
//         else {
//             cout << i << "     " << i*km << endl;
//         }
//     }
//
//     return 0;
// }

//Problem 23

// int main() {
//
//     int n = 0, result;
//
//     while (pow(2, n) < 30000) {
//         result = n;
//         n++;
//     }
//
//     cout << result << endl;
//
//     return 0;
// }

//Problem 24

#include <ctime>

// int main() {
//
//     srand(time(NULL));
//     int num, oddNumbers = 0, evenNumbers = 0;
//
//     for (int i = 1; i <= 100000; i++) {
//         num = rand();
//         if (num % 2 == 0) evenNumbers++;
//         else oddNumbers++;
//     }
//
//     cout << "Total even numbers: " << evenNumbers << endl;
//     cout << "Total odd numbers:  " << oddNumbers << endl;
//
//     return 0;
// }

//Problem 21

// int main() {
//
//     int seconds;
//     cin >> seconds;
//
//     for (int i = seconds; i > 0; i--) {
//         cout << i << " seconds remaining" << endl;
//         if (i == 1) this_thread::sleep_for(1000ms);
//     }
//         cout << "Stopped" << endl;
//
//     return 0;
// }

//Problem 19

// int main() {
//
//     int number;
//     cin >> number;
//     for (int i = 2; i <= number; i++) {
//         if (number % i == 0) {
//             cout << i << " ";
//             number /= i;
//             i--;
//         }
//     }
//
//     return 0;
// }
