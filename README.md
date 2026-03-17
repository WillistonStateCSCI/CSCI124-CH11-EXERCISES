# CSCI124-CH11-EXERCISES
Programming Exercises From C++ Programming: From Problem Analysis to Program Design by DS Malik
## CH11EX02 Instructions  
In this chapter, the `class dateType` was designed to implement the date in a program, but the member function `setDate` and the constructor do not check whether the date is valid before storing the date in the member variables. Rewrite the definitions of the function `setDate` and the constructor so that the values for the month, day, and year are checked before storing the date into the member variables. Add a member function, `isLeapYear`, to check whether a year is a leap year.

Input should be format `month day year` with each separated by a space. 
Output should resemble the following:
```
Date #: month-day-year
```

An example of the program is shown below:
```text
Date 1: 3-15-2008
this is a leap year
```
If the year is a leap year, print the date and a message indicating it is a leap year, otherwise print a message indicating that it is not a leap year. 

The header file for the `class` `dateType` and `main.cpp` have been provided for you.  All of your work should take place in `dateTypeImp.cpp`  
**Compile Command:** g++ CH11EX02/*.cpp -o CH11EX02/ex02test  
**Run Command:** ./CH11EX02/ex02test  

### CH11EX02 Test 1 - Ultimate PI Day  
**Input**  
03 14 2015  
**Output**  
```
Date 1: 3-15-2008
this is a leap year
Date 2: 1-20-2008
this is a leap year
Date 3: 2-1-2009
this is not a leap year
Enter month day year: 03 14 2015

Date 4: 3-14-2015
this is not a leap year
```

### CH11EX02 Test 2 - Y2K 
**Input**  
12 31 1999  
**Output**  
```
Date 1: 3-15-2008
this is a leap year
Date 2: 1-20-2008
this is a leap year
Date 3: 2-1-2009
this is not a leap year
Enter month day year: 12 31 1999

Date 4: 12-31-1999
this is not a leap year
```

### CH11EX02 Test 3 - Leap Day  
**Input**  
02 29 2028    
**Output**  
```
Date 1: 3-15-2008
this is a leap year
Date 2: 1-20-2008
this is a leap year
Date 3: 2-1-2009
this is not a leap year
Enter month day year: 02 20 2028

Date 4: 2-20-2028
this is a leap year
```

## CH11EX04 Instructions
Amanda and Tyler opened a business that specializes in shipping liquids, such as milk, juice, and water, in cylindrical containers. The shipping charges depend on the amount of the liquid in the container. (For simplicity, you may assume that the container is filled to the top.) They also provide the option to paint the outside of the container for a reasonable amount. Write a program that does the following:
1. Prompts the user to input the dimensions (in feet) of the container (radius of the base and the height).
2. Prompts the user to input the shipping cost per liter.
3. Prompts the user to input the paint cost per square foot. (Assume that the entire container including the top and bottom needs to be painted.)
4. Separately outputs the shipping cost and the cost of painting. Your program must use the `class cylinderType` (designed in _Programming Exercise 3_) to store the radius of the base and the height of the container. (Note that 1 cubic feet = 28.32 liters or 1 liter = 0.353146667 cubic feet.) 

> Format your output with `setprecision(2)` to ensure the proper number of decimals for testing! Also, beware of floating-point errors in your calculations. 
`circleType.h`, `CircleTypeImp.cpp`, `cylinderType.h` and `cylinderTypeImp.cpp` have been provided for you.  All of your work should take place in `main.cpp` 
   
**Compile Command:** g++ CH11EX04/*.cpp -o CH11EX04/ex04test  
**Run Command:** ./CH11EX04/ex04test  
**Note:**  Since you are building the main, the auto-grader will NOT check the prompts you send to the user.  Just make sure your program handles the data in the order presented above (radius, height, shipping cost, paint cost) and then calculates and prints out the shipping cost and cost of painting as shown in the tests below.  

### CH11EX04 Test 1 - Free Paint
**Input:**  
0.5  
2   
2.50  
0  
**Output:**
```
Milk shipping cost: $111.21
Milk container paint cost: $0.00
```
### CH11EX04 Test 2 - Free Milk
**Input:**  
0.5  
2   
0  
3.50    
**Output:**
```
Milk shipping cost: $0.00
Milk container paint cost: $27.49
```

### CH11EX04 Test 3 - No Freebies
**Input:**  
1  
2   
3.50    
4.50      
**Output:**
```
Milk shipping cost: $622.79
Milk container paint cost: $84.82
```

## CH11EX06 Instructions  
In _Programming Exercise 2_, the `class dateType` was designed and implemented to keep track of a date, but it has very limited operations. Redefine the `class dateType` so that it can perform the following operations on a date, in addition to the operations already defined:

1. Set the month.
2. Set the day.
3. Set the year.
4. Return the month.
5. Return the day.
6. Return the year.
7. Test whether the year is a leap year.
8. Return the number of days in the month. For example, if the date is 3-12-2019, the number of days to be returned is 31 because there are 31 days in March.
9. Return the number of days passed in the year. For example, if the date is 3-18-2019, the number of days passed in the year is 77. Note that the number of days returned also includes the current day.
10. Return the number of days remaining in the year. For example, if the date is 3-18-2019, the number of days remaining in the year is 288.
   
**Note:** You will need to make changes in both `dateType.h` and `dateTypeImp.cpp`, but you can leave `main.cpp` as it is.  
**Compile Command:** g++ CH11EX06/*.cpp -o CH11EX06/ex06test  
**Run Command:** ./CH11EX06/ex06test  

### CH11EX06 Test 1 - Ultimate PI Day 
**Input:**  
03 14 2015  
**Output:**
```
Date: 3-14-15
The month is 3.
The day is 14.
The year is 15.

This is not a leap year
There are 31 days in this month.
73 days have passed this year.
292 days are left in this year.
```

### CH11EX06 Test 2 - Y2K 
**Input:**  
12 31 1999  
**Output:**
```
Date: 12-31-1999
The month is 12.
The day is 31.
The year is 1999.

This is not a leap year
There are 31 days in this month.
365 days have passed this year.
0 days are left in this year.
```

### CH11EX06 Test 3 - Leap Day
**Input:**  
02 29 2028  
**Output:**
```
Date: 2-29-2028
The month is 2.
The day is 29.
The year is 2028.

This is a leap year
There are 29 days in this month.
60 days have passed this year.
306 days are left in this year.
```