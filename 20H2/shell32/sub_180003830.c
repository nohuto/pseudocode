/*
 * XREFs of sub_180003830 @ 0x180003830
 * Callers:
 *     sub_180024E40 @ 0x180024E40 (sub_180024E40.c)
 *     sub_180227170 @ 0x180227170 (sub_180227170.c)
 * Callees:
 *     sub_180003874 @ 0x180003874 (sub_180003874.c)
 */

__int64 __fastcall sub_180003830(__int64 a1, unsigned int a2, __int64 a3, IID *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v5[1] = a4;
  *a4 = stru_180602260;
  v5[0] = a1 - 8;
  return sub_180003874(a1 - 8, 4456448LL, a2, a3, v5);
}
