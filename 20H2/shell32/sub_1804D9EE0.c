/*
 * XREFs of sub_1804D9EE0 @ 0x1804D9EE0
 * Callers:
 *     sub_1804DB420 @ 0x1804DB420 (sub_1804DB420.c)
 *     sub_1804DB620 @ 0x1804DB620 (sub_1804DB620.c)
 *     sub_1804DB8B8 @ 0x1804DB8B8 (sub_1804DB8B8.c)
 *     sub_1804DC040 @ 0x1804DC040 (sub_1804DC040.c)
 *     sub_180566890 @ 0x180566890 (sub_180566890.c)
 *     sub_1805669B4 @ 0x1805669B4 (sub_1805669B4.c)
 *     sub_180566A8C @ 0x180566A8C (sub_180566A8C.c)
 *     sub_180566B88 @ 0x180566B88 (sub_180566B88.c)
 *     sub_18056872C @ 0x18056872C (sub_18056872C.c)
 * Callees:
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 */

void *__fastcall sub_1804D9EE0(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_180569434(result);
  return result;
}
