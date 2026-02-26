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

// Runs ALL OF OUR TEST FUNCTIONS!!!!!!!!!!!!!!
int main(void) {
    UNITY_BEGIN();
    
    RUN_TEST(test_add_positive_numbers); 
    RUN_TEST(test_add_positive_and_negative_numbers);
    RUN_TEST(test_add_negative_numbers);
    RUN_TEST(test_add_zero);

    return UNITY_END();
}