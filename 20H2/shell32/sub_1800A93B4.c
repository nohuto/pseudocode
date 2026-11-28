/*
 * XREFs of sub_1800A93B4 @ 0x1800A93B4
 * Callers:
 *     sub_180045A0C @ 0x180045A0C (sub_180045A0C.c)
 * Callees:
 *     sub_1800A93EC @ 0x1800A93EC (sub_1800A93EC.c)
 */

__int64 __fastcall sub_1800A93B4(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v3[15]; // [rsp+30h] [rbp-78h] BYREF

  v3[0] = off_180599E10;
  v3[13] = v3;
  return sub_1800A93EC(a1, &v2);
}
