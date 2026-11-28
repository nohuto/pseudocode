/*
 * XREFs of sub_1802821B8 @ 0x1802821B8
 * Callers:
 *     sub_180283320 @ 0x180283320 (sub_180283320.c)
 * Callees:
 *     sub_18028220C @ 0x18028220C (sub_18028220C.c)
 */

void *__fastcall sub_1802821B8(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_18028220C(result);
  return result;
}
