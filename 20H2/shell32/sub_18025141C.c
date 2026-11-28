/*
 * XREFs of sub_18025141C @ 0x18025141C
 * Callers:
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 *     sub_180253B30 @ 0x180253B30 (sub_180253B30.c)
 *     sub_1803BC0E0 @ 0x1803BC0E0 (sub_1803BC0E0.c)
 *     sub_1804F1400 @ 0x1804F1400 (sub_1804F1400.c)
 *     sub_18057BDAC @ 0x18057BDAC (sub_18057BDAC.c)
 * Callees:
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 */

int __fastcall sub_18025141C(__int64 a1, int *a2)
{
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  int result; // eax
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  sub_18006DD20(a1, &nNumerator, &v8);
  v3 = MulDiv(*a2, nNumerator, 96);
  v4 = v8;
  v5 = a2[1];
  *a2 = v3;
  result = MulDiv(v5, v4, 96);
  a2[1] = result;
  return result;
}
