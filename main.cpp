#include <algorithm>
#include <iostream>
using namespace std;



//problem 1
//
// int main() {
//     int size;
//     cout << "Please enter the size of the array : ";
//     cin >> size;
//     int arr[size];
//     int sum = 0;
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//         sum += arr[i];
//     }
//     cout << "The sum is: " << sum << endl;
// }



//problem 2
//
// int main() {
//     int size;
//     cout << "Please enter the size of the array : ";
//     cin >> size;
//     int arr[size];
//     double sum = 0;
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//         sum += arr[i];
//     }
//     cout << "Average is " << sum/size << endl;
// }



//problem 3
//
// int findMin(int arr[], int n) {
//     int Minimum = arr[0];
//     for (int i = 1; i < n; i++) {
//         if (arr[i] < Minimum) {
//             Minimum = arr[i];
//         }
//     }
//     return Minimum;
// }
//
//
// int main() {
//     int size;
//     cout << "Please enter the size of the array : ";
//     cin >> size;
//     int arr[size];
//     cout << "Enter " << size << " elements of the array : ";
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     cout << "Minimum element is " << findMin(arr, size) << endl;
// }



//problem 4
//
// int sizeOfLarrgestElement(double arrray[], int n) {
//     int largest = arrray[0];
//     for (int i = 1; i < n; i++) {
//         if (arrray[i] > largest) {
//             largest = arrray[i];
//         }
//     }
//     return largest;
// }
//
//
// int main() {
//     int n;
//     double array[n];
//     cout << "Enter size of array: ";
//     cin >> n;
//     if (n <= 0) {
//         cout << "Invalid input." << endl;
//         return 0;
//     }
//     cout << "Enter " << n << " elements of the array of the array: ";
//     for (int i = 0; i < 15; i++) {
//         cin >> array[i];
//     }
//     cout << "Maximum element is : " << sizeOfLarrgestElement(array, n);
// }



//problem 5
//
// bool strictlyEqual(const int list1[], const int list2[], int size) {
//     for (int i = 0; i < size; i++) {
//         if (list1[i] != list2[i]) {
//             return false;
//         }
//         if (list1[i] == list2[i]) {
//             return true;
//         }
//     }
// }
//
//
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     int list1[n];
//
//     cout << "Enter elements of the first list: " << endl;
//     for (int i = 0; i < n; i++) {
//         cin >> list1[i];
//     }
//     int list2[n];
//
//     cout << "Enter elements of the second list: " << endl;
//     for (int i = 0; i < n; i++) {
//         cin >> list2[i];
//     }
//     if (strictlyEqual(list1, list2, n)) {
//         cout << "The lists are strictly identical" << endl;
//     }
//     else {
//         cout << "The lists are not identical" << endl;
//     }
// }



//problem 6
//
// int main() {
//     const int size = 26;
//     int freq[size] = {0};
//     char char1;
//
//     cout << "Enter characters: ";
//
//     while (true) {
//         cin >> char1;
//         if (char1 == '0')
//             break;
//
//         if (char1 >= 'a' && char1 <= 'z') {
//             freq[char1 - 'a']++;
//         }
//     }
//
//     cout << "\nLetter frequencies: " << endl;
//     for (int i = 0; i < size; i++) {
//         if (freq[i] > 0) {
//             cout << char('a' + i) << ": " << freq[i] << endl;
//         }
//     }
// }



//problem 7
//
// int main() {
//     int n;
//     cout << "Enter the number of elements: ";
//     cin >> n;
//
//     int arr[n];
//     cout << "Enter " << n << " elements: " << endl;
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//
//     cout << "Sorted array in increasing order:" << endl;
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
// }



//problem 8
//
// int main() {
//     srand(time(0));
//
//     int numbersOfSides[6] = {0};
//
//     for (int i = 0; i < 10000; i++) {
//         int roll = rand() % 6 + 1;
//         numbersOfSides[roll - 1]++;
//     }
//
//     cout << "Results after " << 10000 << " rolls:" << endl;
//     for (int i = 0; i < 6; i++) {
//         cout << "Side " << (i + 1) << ": " << numbersOfSides[i] << " times" << endl;
//     }
// }



//problem 9
//
// void reverseArray(int arr[], int size) {
//     cout << "Enter array elements:" << endl;
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//
//     for (int i = 0; i < size / 2; i++) {
//         int temp = arr[i];
//         arr[i] = arr[size - 1 - i];
//         arr[size - 1 - i] = temp;
//     }
//
//     cout << "Reversed array:" << endl;
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }
//
//
// int main() {
//     int size;
//     cout << "Enter the size of the array: ";
//     cin >> size;
//
//     int arr[size];
//     reverseArray(arr, size);
// }



//problem 10
//
// bool isSorted(int arr[], int n) {
//     for (int i = 1; i < n; i++) {
//         if (arr[i] < arr[i - 1]) {
//             return false;
//         }
//     }
//     return true;
// }
//
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//
//     int arr[n];
//     cout << "Enter array elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//
//     if (isSorted(arr, n)) {
//         cout << "YES" << endl;
//     } else {
//         cout << "NO" << endl;
//     }
// }
