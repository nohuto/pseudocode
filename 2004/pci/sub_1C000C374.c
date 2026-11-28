/*
 * XREFs of sub_1C000C374 @ 0x1C000C374
 * Callers:
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 */

int *__fastcall sub_1C000C374(__int64 a1, unsigned int a2, unsigned int a3, int a4, int *a5)
{
  int *result; // rax
  unsigned __int16 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  sub_1C00078A0(a1, a2, a3, (unsigned __int8 *)&v6, a4 + 2, 2);
  result = a5;
  *a5 = (v6 >> 4) & 0xF;
  return result;
}
