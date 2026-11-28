/*
 * XREFs of sub_180581B4C @ 0x180581B4C
 * Callers:
 *     sub_18057FACC @ 0x18057FACC (sub_18057FACC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_18057F1F4 @ 0x18057F1F4 (sub_18057F1F4.c)
 */

_UNKNOWN **__fastcall sub_180581B4C(volatile signed __int32 *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_18057F1F4(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v8 = 3;
  v7 = 1;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0x11EEBABu,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
