/*
 * XREFs of sub_1802850F4 @ 0x1802850F4
 * Callers:
 *     sub_1800154DC @ 0x1800154DC (sub_1800154DC.c)
 * Callees:
 *     sub_1802275CC @ 0x1802275CC (sub_1802275CC.c)
 */

__int64 sub_1802850F4(int a1, int a2, int a3, unsigned int a4, const char *a5, ...)
{
  int v7; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  sub_1802275CC(a1, a2, a3, a4, v7, retaddr, 2, a4, (__int64)a5, (__int64)va);
  return a4;
}
