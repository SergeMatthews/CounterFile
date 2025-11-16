#include <iostream>
#include "CounterClass.h"
using std::cout;
using std::endl;

Counter::Counter() {}
Counter::Counter(int init) : counter(init) {}
void Counter::Increment() {
    counter++;
}
void Counter::Decrement() {
    counter--;
}
void Counter::CounterShow() {
    cout << counter << endl;
}