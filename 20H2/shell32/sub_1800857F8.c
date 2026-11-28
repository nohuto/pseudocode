/*
 * XREFs of sub_1800857F8 @ 0x1800857F8
 * Callers:
 *     sub_180085700 @ 0x180085700 (sub_180085700.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 * Callees:
 *     sub_180090DF0 @ 0x180090DF0 (sub_180090DF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_1800857F8(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_180090DF0(a1, &v8);
    v8 = v5;
  }
  v10 = 3;
  v9 = 1;
  return sub_18011D9F8(
           v4 + 8,
           11985136,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
