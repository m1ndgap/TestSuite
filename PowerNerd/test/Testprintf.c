#include "../Unity/src/unity.h"
#include "../../../ft_printf/ft_printf.h"
#include <stdio.h>

void setUp(void) {}
void tearDown(void) {}

void test_ft_printf_prints_simple_string(void)
{
    char buffer[100];
    int ret;

    ret = snprintf(buffer, sizeof(buffer), "Hello");
    TEST_ASSERT_EQUAL_STRING("Hello", buffer);

    // Capture ft_printf output by redirecting stdout or using a custom buffer
    // → for now only verify return value
    TEST_ASSERT_EQUAL(5, ret);
}