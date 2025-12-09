/* Algorithm Challenge & Problem Solving
 * 35 - Check Number in Array
 *
 * This program fills an array (max size 100) with random numbers from 1 to 100, then reads a number from the user and checks whether it exists in the array.
 *
 * The search function from the previous challenge is reused:
 *   - FindNumberPositionInArray() returns the index if found, otherwise -1.
 *   - IsNumberInArray() uses it to simply return true/false.
 *
 * Concepts Reinforced:
 *   - Random number generation
 *   - Linear search and boolean checking
 *   - Function reuse and modular design
 *   - Working with arrays
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Generates a random number inside [From, To]
int Randnumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

// Fills the array with random values from 1 to 100
void FillArrayWithRandomNumbers(int arr[100], int &arrLength)
{
    cout << "Enter number of elements:\n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
        arr[i] = Randnumber(1, 100);
}

// Prints array elements on one line
void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

// Searches for a number and returns its index, or -1 if not found
short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i; // Found → return index
    }

    return -1; // Not found
}

// Returns true if the number exists in the array, otherwise false
bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    /*
        The previous function returns:
        - index (>=0) → number exists
        - -1 → number NOT found

        So, if result != -1 → number exists → return true
    */
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}

// Reads a number from the user
int ReadNumber()
{
    int Number;
    cout << "\nPlease enter a number to search for:\n";
    cin >> Number;
    return Number;
}

int main()
{
    // Seed random generator once
    srand((unsigned)time(NULL));

    int arr[100], arrLength;
    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\nArray Elements:\n";
    PrintArray(arr, arrLength);

    int Number = ReadNumber();
    cout << "\nNumber you are searching for: " << Number << endl;

    if (!IsNumberInArray(Number, arr, arrLength))
        cout << "No, the number is NOT found in the array.\n";
    else
        cout << "Yes, the number IS found in the array! :-)\n";

    return 0;
}
