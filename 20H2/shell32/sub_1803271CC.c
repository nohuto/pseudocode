/*
 * XREFs of sub_1803271CC @ 0x1803271CC
 * Callers:
 *     sub_180325A04 @ 0x180325A04 (sub_180325A04.c)
 *     sub_18032B4A0 @ 0x18032B4A0 (sub_18032B4A0.c)
 *     sub_1804E5D34 @ 0x1804E5D34 (sub_1804E5D34.c)
 * Callees:
 *     sub_1802275CC @ 0x1802275CC (sub_1802275CC.c)
 */

char sub_1803271CC(int a1, int a2, int a3, int a4, char a5, __int64 a6, ...)
{
  int v7; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  if ( a5 )
    sub_1802275CC(a1, a2, a3, a6, v7, retaddr, 2, a4, a6, (__int64)va);
  return a5;
}
