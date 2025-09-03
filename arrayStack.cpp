class ArrayStack {

private: 
    static const int SIZE = 100;
    int st[SIZE];
    int topElement;

public:
    ArrayStack() {
        topElement = -1;
    }
    
    void push(int x) {
        if (topElement == SIZE - 1) return;
        else {
            topElement = topElement + 1;
            st[topElement] = x;
        }
    }
    
    int pop() {
        if (isEmpty()) return 0;
        else {
            int data = st[topElement];
            topElement = topElement - 1;
            return data;
        }
    }
    
    int top() {
        return st[topElement];
    }
    
    bool isEmpty() {
        if (topElement == -1) return true;
        else return false;
    }
};