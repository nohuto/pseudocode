/*
 * XREFs of sub_18012622C @ 0x18012622C
 * Callers:
 *     sub_180126418 @ 0x180126418 (sub_180126418.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_180125CEC @ 0x180125CEC (sub_180125CEC.c)
 */

_UNKNOWN **__fastcall sub_18012622C(volatile signed __int32 *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v2 = *(_QWORD *)sub_180125CEC(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 1;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0x16B553Eu,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           0,
           1LL);
}
