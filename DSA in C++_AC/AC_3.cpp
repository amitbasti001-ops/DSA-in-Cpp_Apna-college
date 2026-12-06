// #include <iostream>
// using namespace std;

// int main()
// {
//     int num;
//     cout << "Enter a number :";
//     cin >> num;
//     if (num % 2 == 0) {
//         cout << num << " is an even number\n";
//     } else {
//         cout << num << " is an odd number\n";
//     }
// }
// #include <iostream>
// using namespace std;

// int main() {
//     char ch;
//     cout << "Enter a character: ";
//     cin >> ch;

//     if(ch >= 'A' && ch <= 'Z') {
//         cout << ch << " is an uppercase letter.\n";
//     } else {
//         cout << ch << " is a lowercase letter.\n";
//     }
// }


// #include <iostream>
// using namespace std;

// int main() {
//     char ch;
//     cout << "Enter a character: ";
//     cin >> ch;

//     if(ch >= 65 && ch <= 90) { // ASCII values for upperscase letters
//         cout << ch << "  is an uppercase letter.\n";
//     } else if(ch >= 97 && ch <= 127) {
//         cout << ch << " is a lowercase letter.\n";
//     } else {
//         cout << ch << " is neither an uppercase nor a lowercase letter.\n";
//     }
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n = 50, i = 1;
//     int sum = 0;
//     while( i <= n ) {
//         sum += i;
//         i++;
//     }
//     cout << sum <<"\n";
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n, sumOfOdds = 0, i = 1;
//     cout << "Enter a number : ";
//     cin >> n;
//     // for(int i = 1; i <= n; i = i+2) {
//     //     sumOfOdds += i;
//     // }
//     cout << " Sum = " << sumOfOdds << "\n";
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n, sumOfOdds = 0, i = 1;
//     cout << "Enter a number : ";
//     cin >> n;
//     while( i <= n) {
//         sumOfOdds += i;
//         i = i + 2;
//     }
//     cout << "Sum of Odds = " << sumOfOdds << "\n";
// }


// #include <iostream>
// using namespace std;

// int main() {
//     int n, sumOfEven = 0, i = 0;
//     cout << "Enter a number : ";
//     cin >> n;
//     for(int i = 1; i <= n; i = i+2) {
//         sumOfEven += i;
//     }
//     cout << "Sum of Evens= " << sumOfEven << "\n";
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     int i = 1;
//     cout << "Enter a number: ";
//     cin >> n;
//     do {
//         cout << i << " ";
//         i++;
//     } while( i <= n);
//     cout << "\n";
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter a number :";
//     cin >> n;
//     for(int i = 1; i <= n; i++) {
//         if( i % 3 == 0) {
//             cout << i << " ";
//         }
//     }
//     cout << "\n";
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     int n, factorial = 1;
//     cout << "Enter a number : ";
//     cin >> n;
//     for(int i = 1; i <= n; i++) {
//         factorial = factorial * i;
//     } 
//     cout << "Factorial of " << n << " is " << factorial;
//     cout << "\n";
//     return 0;
// }
