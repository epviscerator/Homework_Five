#include "unity.h"
#include "calculator.h"
#include <stdio.h>

void setUp(void) {
    // This is apparently optional, but needs to be defined.  Runs BEFORE each test.
    // Variables you wish to initialize go here. These would be things like global variables or memory allocations.
}

void tearDown(void) {
    // This is optional as well, but also has to be defined.  Runs AFTER each test.
    // Cleans up resources after every test. You can garbage collect/free up memory and reset global values this way.
}

// ADD TESTS

void test_add_positive_numbers(void) {
    TEST_ASSERT_EQUAL(5, add(2, 3)); // 2 + 3 BETTER BE 5 
}

void test_add_positive_and_negative_numbers(void) {
    TEST_ASSERT_EQUAL(1, add(5, -4)); // 5 - 4 BETTER BE 1
}

void test_add_negative_numbers(void) {
    TEST_ASSERT_EQUAL(-7, add(-3, -4)); // -3 + -4 BETTER BE -7
}

void test_add_zero(void) {
    TEST_ASSERT_EQUAL(10, add(10, 0)); // 10 + 0 BETTER BE 10
    TEST_ASSERT_EQUAL(0, add(0, 0)); // 0 + 0 BETTER BE 0
}

void test_add_overflow(void) {
    int result = add(INT_MAX, 1); // This probably overflows. Good thing that's intended.
    TEST_ASSERT_TRUE(result < 0); // Checks if overflow happened.
}

void test_add_underflow(void) {
    int result = add(INT_MIN, -1); // This probably underflows. Good thing that's intended.
    TEST_ASSERT_TRUE(result > 0); // Checks if underflow happened.
}

// SUBTRACT TESTS

void test_subtract_positive_numbers(void){
    TEST_ASSERT_EQUAL(3, subtract(6, 3)); // 6 - 3 BETTER BE 3
}

void test_subtract_positive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(10, subtract(5, -5)); // 5 - -5 BETTER BE 10
}

void test_subtract_negative_numbers(void){
    TEST_ASSERT_EQUAL(1, subtract(-3, -4)); // -3 - -4 BETTER BE 1
}

void test_subtract_zero(void){
    TEST_ASSERT_EQUAL(0, subtract(0, 0)); // 0 - 0 BETTER BE 0
}


void test_subtract_overflow(void){
    int result = subtract(INT_MAX, -1); // This should overflow.
    TEST_ASSERT_TRUE(result < 0); // Makes sure it overflows.
}


void test_subtract_underflow(void){
    int result = subtract(INT_MIN, 1); // This should underflow.
    TEST_ASSERT_TRUE(result > 0); // Makes sure it underflows.
}

// MULTIPLICATION TESTS

void test_multiply_positive_numbers(void){
    TEST_ASSERT_EQUAL(18, multiply(6, 3)); // Should be 18 (positive)
}

void test_multiply_positive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(-25, multiply(5, -5)); // Makes sure multiplying a negative and a positive results in a negative
}

void test_multiply_negative_numbers(void){
    TEST_ASSERT_EQUAL(12, multiply(-3, -4)); // 2 negatives makes a positive
}

void test_multiply_zero(void){
    TEST_ASSERT_EQUAL(0, multiply(333, 0)); // Multiplying by 0 results in 0.
}

void test_multiply_overflow(void){
    int result = multiply(INT_MAX, 2); // This should overflow.
    TEST_ASSERT_TRUE(result < 0); // Makes sure it overflows.
}

// DIVISION TESTS

void test_divide_positive_numbers(void){
    TEST_ASSERT_EQUAL(2, divide(6, 3)); // Division of 2 positive numbers is a positive number
}

void test_divide_positive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(-1, divide(5, -5)); // Makes sure dividing a negative and a positive results in a negative
}

void test_divide_negative_numbers(void){
    TEST_ASSERT_EQUAL(1, divide(-4, -4)); // 2 negatives makes a positive
}

// Division can't overflow/underflow (I think), and dividing by 0 has unpredictable results.

// Runs ALL OF OUR TEST FUNCTIONS!!!!!!!!!!!!!!
int main(void) {
    UNITY_BEGIN();
    // Addition
    RUN_TEST(test_add_positive_numbers); 
    RUN_TEST(test_add_positive_and_negative_numbers);
    RUN_TEST(test_add_negative_numbers);
    RUN_TEST(test_add_zero);
    RUN_TEST(test_add_overflow);
    RUN_TEST(test_add_underflow);
    // Subtraction
    RUN_TEST(test_subtract_positive_numbers);
    RUN_TEST(test_subtract_positive_and_negative_numbers);
    RUN_TEST(test_subtract_negative_numbers);
    RUN_TEST(test_subtract_zero);
    RUN_TEST(test_subtract_overflow);
    RUN_TEST(test_subtract_underflow);
    // Multiplication
    RUN_TEST(test_multiply_positive_numbers);
    RUN_TEST(test_multiply_positive_and_negative_numbers);
    RUN_TEST(test_multiply_negative_numbers);
    RUN_TEST(test_multiply_zero);
    RUN_TEST(test_multiply_overflow);
    // Division
    RUN_TEST(test_divide_positive_numbers);
    RUN_TEST(test_divide_positive_and_negative_numbers);
    RUN_TEST(test_divide_negative_numbers);

    return UNITY_END();
}