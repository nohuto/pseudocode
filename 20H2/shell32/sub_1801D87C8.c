/*
 * XREFs of sub_1801D87C8 @ 0x1801D87C8
 * Callers:
 *     sub_1800D69E8 @ 0x1800D69E8 (sub_1800D69E8.c)
 *     sub_1801D54E8 @ 0x1801D54E8 (sub_1801D54E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D0118 @ 0x1801D0118 (sub_1801D0118.c)
 *     sub_1801D29A8 @ 0x1801D29A8 (sub_1801D29A8.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 */

__int64 __fastcall sub_1801D87C8(const WCHAR *a1, int a2, __int64 a3)
{
  int v3; // ebx
  int v4; // ebp
  BYTE *v6; // rsi
  int v8; // [rsp+20h] [rbp-48h] BYREF
  _WORD v9[20]; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  v4 = a3;
  v8 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    v6 = (BYTE *)v9;
    if ( !(unsigned int)sub_1801D29A8((__int64)a1, v9, a3, &v8) )
      v6 = 0LL;
    v3 = v8;
  }
  sub_1801D0118((__int64)a1);
  return sub_1801D76E8(a1, v6, v3, v4);
}
