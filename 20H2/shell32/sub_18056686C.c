/*
 * XREFs of sub_18056686C @ 0x18056686C
 * Callers:
 *     sub_1805668C8 @ 0x1805668C8 (sub_1805668C8.c)
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_1805672B0 @ 0x1805672B0 (sub_1805672B0.c)
 * Callees:
 *     sub_1805694D8 @ 0x1805694D8 (sub_1805694D8.c)
 */

void *__fastcall sub_18056686C(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_1805694D8(result);
  return result;
}
