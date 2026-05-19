# Online Book Shop

A simple C++ university assignment that simulates a basic online book shop using Object-Oriented Programming.

## Small Explanation

This project allows an admin to add books to the shop, and users can view available books, add books to a cart, write reviews, and view reviews. The program runs in the console and uses classes to organize the system.

## Main Features

- Admin login
- Add new books
- View available books
- Add books to cart
- View cart and total price
- Add and view book reviews
- Basic stock quantity handling

## Classes Used

- `Product` — stores book details such as name, author, genre, price, quantity, and reviews.
- `Cart` — stores selected books and calculates the total price.
- `Admin` — handles admin login and adding new products.

## Admin Login

```text
Username: admin
Password: 1234
```

## How to Run

Compile the program:

```bash
g++ "book store.cpp" -o bookstore
```

Run the program:

```bash
./bookstore
```

On Windows:

```bash
bookstore.exe
```

## Project File

```text
book store.cpp
```

## Notes

This project was created as a beginner-level C++ assignment to practice classes, vectors, user input, menus, and basic shopping cart logic.
