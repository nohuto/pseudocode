/*
 * XREFs of sub_180003D10 @ 0x180003D10
 * Callers:
 *     sub_180227110 @ 0x180227110 (sub_180227110.c)
 * Callees:
 *     sub_180003D4C @ 0x180003D4C (sub_180003D4C.c)
 */

__int64 __fastcall sub_180003D10(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return sub_180003D4C(a1 - 8, 786432LL, a2, a3, v5);
}
