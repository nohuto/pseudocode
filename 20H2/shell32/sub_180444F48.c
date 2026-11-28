/*
 * XREFs of sub_180444F48 @ 0x180444F48
 * Callers:
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_180442C18 @ 0x180442C18 (sub_180442C18.c)
 */

_UNKNOWN **__fastcall sub_180444F48(volatile signed __int32 *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_180442C18(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 3;
  v8 = 3;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0xA2788Eu,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
