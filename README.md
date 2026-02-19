# C-Alphabet-Character-Checker
A C program that identifies whether a given input is an alphabetic character using ASCII range validation.
A simple C program to determine if a character is alphabetic.

## Description

The program prompts the user to enter a single character and evaluates it using ASCII range comparisons. It is an excellent starting point for understanding conditional logic and character handling in C.

## Features

* **Input Handling:** Accepts a single character from the standard input.
* **Validation Logic:** Checks both lowercase (`a-z`) and uppercase (`A-Z`) ranges.
* **Clear Output:** Provides immediate feedback to the user based on the input type.

## How to Run

To compile and run this program on your local machine, follow these steps:

1.  **Clone the repository:**
    ```bash
    git clone [https://github.com/your-username/alphabetic-character-checker.git](https://github.com/your-username/alphabetic-character-checker.git)
    ```
2.  **Navigate to the directory:**
    ```bash
    cd alphabetic-character-checker
    ```
3.  **Compile the code:**
    ```bash
    gcc main.c -o checker
    ```
4.  **Run the executable:**
    ```bash
    ./checker
    ```

## Code Snippet

```c
if((character >= 'a' && character <= 'z') || (character >= 'A' && character <= 'Z')) {
    printf("You entered an alphabetic character.");
} else {
    printf("You entered a non-alphabetic character.");
}
