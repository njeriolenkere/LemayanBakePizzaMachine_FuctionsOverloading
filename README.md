# Functions Overloading
<img width="686" height="417" alt="Screenshot 2026-12-26 at 10-56-54 Function Overloading in C - GeeksforGeeks" src="https://github.com/user-attachments/assets/8f98ac39-fb2d-4dd8-bebc-8ba89a2c40cd" />

* //overloading functions with arguments. Function overloading lets multiple functions share the same name while using different parameter types or numbers of parameters. 
* functions can have the same name but different types of of parameters(signature)
<img width="553" height="293" alt="Screenshot 2026-12-26 at 10-54-40 Functions Overloading at DuckDuckGo" src="https://github.com/user-attachments/assets/c00cfe36-0d45-4fc2-b835-c241c26a4a4d" />

## Function Overloading: Real-World Examples

**Function overloading** is when a single function name handles different types or numbers of inputs to perform the same core action. Instead of memorizing separate names for every variation, you use one consistent command.

<img width="640" height="395" alt="Screenshot 2026-12-26 at 10-55-26 Functions Overloading at DuckDuckGo" src="https://github.com/user-attachments/assets/b138335b-976a-4266-a214-31fd9d1b6997" />


## 1. The Pizza Example: `orderPizza()`
* When you call a pizzeria, you use the same action—ordering—no matter how specific your request is. The kitchen adjusts based on the details you provide:

| Call | Input Provided | Kitchen's Action |
| :--- | :--- | :--- |
| `orderPizza()` | None | Makes a default large cheese pizza. |
| `orderPizza(size)` | Size only | Makes a cheese pizza in that specific size. |
| `orderPizza(size, toppings)` | Size & toppings | Makes a custom pizza matching both details. |

> **Why it matters:** You don't need three separate commands like `orderDefaultPizza()`, `orderSizedPizza()`, and `orderCustomPizza()`.

## 2. Everyday Analogies

* **Making Coffee — `brew()`**
  * `brew(water, grounds)` $\rightarrow$ Makes a standard black coffee.
  * `brew(water, grounds, milkPod)` $\rightarrow$ Makes a latte using the exact same "Start" button.

* **Paying at Checkout — `pay()`**
  * `pay(cash)` $\rightarrow$ Cashier opens the drawer and counts change.
  * `pay(creditCard)` $\rightarrow$ Terminal reads the chip and contacts the bank.
  * `pay(mobileWallet)` $\rightarrow$ Terminal processes an NFC tap.

* **Opening a Door — `open()`**
  * `open(pushDoor)` $\rightarrow$ Apply forward pressure.
  * `open(slidingDoor)` $\rightarrow$ Pull sideways along the track.
  * `open(lockedDoor, key)` $\rightarrow$ Insert key, turn, and push.

* **Printing — `print()`**
  * `print(document)` $\rightarrow$ Prints the entire file once.
  * `print(document, copies)` $\rightarrow$ Prints a specific number of copies.
  * `print(document, pageRange)` $\rightarrow$ Prints only the selected pages.
---
Links: 
https://www.geeksforgeeks.org/cpp/function-overloading-c/
https://www.w3schools.com/cpp/cpp_function_overloading.asp
