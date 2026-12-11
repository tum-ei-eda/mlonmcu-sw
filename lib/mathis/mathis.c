#include <stdint.h>
#include "test.h"

#if ELEM_SIZE == 8
#ifdef MATHIS_CHAR_INPUT
typedef char element_t;
#else
typedef int8_t element_t;
#endif
#elif ELEM_SIZE == 16
typedef int16_t element_t;
#else
#error "Unsupported Mathis element width"
#endif

element_t array1[SIZE];
element_t array2[SIZE];
element_t array3[SIZE];

int mlonmcu_init() {
    return 0;
}

int mlonmcu_deinit() {
    return 0;
}

int mlonmcu_run() {
    int32_t ret = -1;
#if NARGS == 1
    ret = FUNCTION(N);
#elif NARGS == 2
    ret = FUNCTION(N, array1);
#elif NARGS == 3
    ret = FUNCTION(N, array1, array2);
#elif NARGS == 4
    ret = FUNCTION(N, array1, array2, array3);
#elif NARGS == 5
    ret = FUNCTION(N, array1, array2, array3, 42);
#endif  // NARGS
    return ret != 0;
}

int mlonmcu_check() {
    return 0;
}
