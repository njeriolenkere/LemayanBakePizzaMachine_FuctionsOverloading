#include <iostream>
#include <string> 

//DDI (declare, define, initialise)
void bakePizza();
void bakePizza(std::string topping1);
void bakePizza(std::string topping1, std::string topping2);
//overloading functions with arguments. functions can have the same name but different types of of parameters(signature)
int main() {
    //bake 3 different pizzas
    bakePizza();
    bakePizza("mushroom");
    bakePizza("mushroom", "peperoni");
return 0;
}
void bakePizza(){
    std::cout << " Here is your pizza with no toppins " << '\n';
}
void bakePizza(std::string topping1){
    std::cout << " Here is your pizza with " << topping1 << '\n';
}
void bakePizza(std::string topping1, std::string topping2){
    std::cout << " Here is your pizza with " << topping1 << " and " <<  topping2;
}

