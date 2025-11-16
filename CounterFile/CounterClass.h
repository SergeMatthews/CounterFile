#ifndef _COUNTERCLASS_H_
#define	_COUNTERCLASS_H_

class Counter {
private:
    int counter{ 1 };
public:
    Counter();
    Counter(int init);
    void Increment();
    void Decrement();
    void CounterShow();
};

#endif