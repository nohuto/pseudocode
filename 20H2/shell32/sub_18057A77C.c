/*
 * XREFs of sub_18057A77C @ 0x18057A77C
 * Callers:
 *     sub_180579B7C @ 0x180579B7C (sub_180579B7C.c)
 *     sub_18057A260 @ 0x18057A260 (sub_18057A260.c)
 *     sub_18057A310 @ 0x18057A310 (sub_18057A310.c)
 *     sub_18057A460 @ 0x18057A460 (sub_18057A460.c)
 *     sub_18057A820 @ 0x18057A820 (sub_18057A820.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_18057A550 @ 0x18057A550 (sub_18057A550.c)
 */

_UNKNOWN **__fastcall sub_18057A77C(volatile signed __int32 *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_18057A550(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 3;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0xCADC20u,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
