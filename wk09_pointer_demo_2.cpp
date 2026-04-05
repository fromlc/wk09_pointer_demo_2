//------------------------------------------------------------------------------
// wk09_pointer_demo_2.cpp 
//
// Demonstrate the differences between a pointer and a reference. 
//------------------------------------------------------------------------------
#include <iostream> 

//------------------------------------------------------------------------------
struct StructDemo
{
    int a, b;

    StructDemo() : a(0), b(0) { }
};

//------------------------------------------------------------------------------
class ClassDemo
{
public:
    int x, y;

    ClassDemo() : x(0), y(0) { }
};

//------------------------------------------------------------------------------
// entry point
//------------------------------------------------------------------------------
int main()
{
    int x = 5, y = 6;

    int* p;				// p is a pointer to int
    p = &x;
    p = &y;				// Pointer reinitialization is OK

    int& r = x;			// r is a reference to int - here r becomes an alias for x
    // &r = y;			// Compile Error! Reference reinitialization is not OK
    r = y;				// The value of x becomes 6 (Bet you didn't see that coming)

    // By convention, an invalid pointer has value 0 (NULL or nullptr)
    p = NULL;			// always initialize pointers you aren't using right away
    // &r = NULL;		// Compile Error 

    p++;				// p points to next int in memory (value of p increases by 4) 
    r++;				// r is an alias for x, so the value of x becomes 7 

    std::cout << "Address of x = " << p << std::endl;
    std::cout << "Value of x = " << r << std::endl;
    std::cout << std::endl;

     // p and x represent different addresses
    std::cout << "Address of p = " << &p
        << ", address of x  = " << &x << std::endl;

    // r and x represent the same address 
    std::cout << "Address of r = " << &r
        << ", address of x  = " << &x << std::endl;

    // How to use pointers with classes and structs
    StructDemo sDemo1;

    // By convention, pointer names start with p,
    // followed by the name of the variable pointed to

    // pSDemo1 is a pointer to the first memory address of sDemo1
    // i.e., the value of pSDemo1 is the address of sDemo1
    StructDemo* pSDemo1 = &sDemo1;

    // rDemo1 is a reference to demo1
    // i.e., an alias of demo1
    StructDemo& rDemo1 = sDemo1;

    pSDemo1->a = 8;          // Use arrow syntax with pointers
    // pSDemo1.a = 8;        // Compile Error

    rDemo1.a = 9;           // Use dot syntax with references
    // rDemo1->a = 9;       // Compile Error 

    // Same syntax for classes as for structs
    ClassDemo cDemo1;

    // By convention, pointer names start with p,
    // followed by the name of the variable pointed to

    // pDemo1 is a pointer to the first memory address of sDemo1
    // i.e., the value of pCDemo1 is the address of cDemo1
    ClassDemo* pCDemo1 = &cDemo1;

    // rCDemo1 is a reference to cDemo1
    // i.e., an alias of cDemo1
    ClassDemo& rCDemo1 = cDemo1;

    pCDemo1->x = 11;          // Use arrow syntax with pointers
    // pCDemo1.a = 11;        // Compile Error

    rCDemo1.x = 12;           // Use dot syntax with references
    // rCDemo1->x = 12;       // Compile Error 

    // Pause, wait for any keystroke
    std::cin.get();

    return 0;
}
