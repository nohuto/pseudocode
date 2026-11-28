/*
 * XREFs of sub_180579774 @ 0x180579774
 * Callers:
 *     sub_180579234 @ 0x180579234 (sub_180579234.c)
 *     sub_1805797B8 @ 0x1805797B8 (sub_1805797B8.c)
 * Callees:
 *     sub_18006DCB0 @ 0x18006DCB0 (sub_18006DCB0.c)
 */

int __fastcall sub_180579774(int a1, int a2, int a3)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  if ( a3 == 1 )
  {
    sub_18006DCB0(0LL, &v5, 0LL);
    a1 = v5;
  }
  return MulDiv(a1, a2, 96);
}
