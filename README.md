# ATM Simulator (C++)

A console-based ATM simulator built using C++.

This project was created while learning C++ fundamentals and focuses on user input handling, program structure, structs, arrays, functions, references, validation, and basic banking operations.

## Play Instantly In Your Browser

**OnlineGDB:**

[Play Here](https://onlinegdb.com/Zq6_9WZHI)

Or copy and paste:
https://onlinegdb.com/sAY4smVC1

## Features

- Multi-account system (12 built-in accounts)
- PIN authentication system with per-account lookup
- Randomized sandbox balances for Demo (`1234`) and Guest (`0000`) accounts
- Limited login attempts
- Account lock protection
- Balance checking
- Money deposits
- Money withdrawals
- Withdrawal protection against overdrafts
- Simple interest calculator
- Coin-flip gambling bonus game
- Input validation for integers and floating-point numbers
- Account freeze system for suspicious input

## Technologies and Concepts Used

- C++
- Structs (`struct accounts`)
- Arrays & index-based lookup
- Functions & forward declarations (prototypes)
- Function overloading
- References (`&`)
- Loops
- Conditional statements
- Switch statements
- Random number generation (`rand()`)
- Input validation
- Passing variables by reference

## Program Menu

1. Balance Check
2. Deposit Money
3. Withdraw Money
4. Calculate Simple Interest
5. Exit
6. Gambling Bonus Game

## Sample PINs to Try

- **Standard accounts:** `1111` (Saud), `2222` (Sara), `3333` (Omar)
- **Poor account (good for overdraft testing):** `8888` (Mona)
- **Rich account:** `9999` (Ziad)
- **Randomized sandbox accounts:** `1234` (Demo User) or `0000` (Guest User)

## What I Learned

During this project I practiced:

- Designing menu-driven applications
- Grouping related data with `struct` and arrays
- Managing multiple accounts via index-based lookup
- Creating reusable functions and ordering prototypes properly
- Passing variables by reference
- Function overloading
- Handling user authentication
- Working with random values using `rand()`
- Validating user input
- Managing shared program data such as account balance
- Improving code organization and readability

## Project Goal

This project was built as part of my journey learning C++ and computer science fundamentals.

Rather than rebuilding the project every time I learn something new, I plan to revisit and improve it as I continue learning. This repository serves as a record of my progress and shows how my programming skills change over time.

## How to Run

1. Download the source code
2. Compile using a C++ compiler
3. Run the executable
4. Enter any valid PIN (e.g., `1234` for a random Demo balance, `0000` for Guest, or `1111`–`9999`)
5. Use the ATM menu

## Author

Created as a personal learning project while studying C++.

This project represents an early milestone in my programming journey and will continue to evolve as I learn more advanced concepts.
