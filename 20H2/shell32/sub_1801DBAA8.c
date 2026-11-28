/*
 * XREFs of sub_1801DBAA8 @ 0x1801DBAA8
 * Callers:
 *     sub_180045A0C @ 0x180045A0C (sub_180045A0C.c)
 *     sub_180045B38 @ 0x180045B38 (sub_180045B38.c)
 * Callees:
 *     sub_1800A93EC @ 0x1800A93EC (sub_1800A93EC.c)
 */

__int64 __fastcall sub_1801DBAA8(__int64 a1, void **a2)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v4[16]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v5; // [rsp+B0h] [rbp+8h] BYREF

  v5 = a1;
  v4[0] = off_1805A6B48;
  v4[1] = &v5;
  v4[13] = v4;
  return sub_1800A93EC(a2, (__int64)v3);
}
