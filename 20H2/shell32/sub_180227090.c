/*
 * XREFs of sub_180227090 @ 0x180227090
 * Callers:
 *     sub_1802270D0 @ 0x1802270D0 (sub_1802270D0.c)
 * Callees:
 *     sub_180224A3C @ 0x180224A3C (sub_180224A3C.c)
 */

__int64 __fastcall sub_180227090(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return sub_180224A3C(a1 - 8, a2, a2, a3, v5);
}
