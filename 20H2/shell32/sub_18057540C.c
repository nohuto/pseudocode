/*
 * XREFs of sub_18057540C @ 0x18057540C
 * Callers:
 *     sub_1804E148C @ 0x1804E148C (sub_1804E148C.c)
 * Callees:
 *     sub_180575450 @ 0x180575450 (sub_180575450.c)
 *     sub_18057576C @ 0x18057576C (sub_18057576C.c)
 */

__int64 __fastcall sub_18057540C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF

  v4 = sub_180575450(v7, a3);
  sub_18057576C(a1, v5, v4);
  return a1;
}
