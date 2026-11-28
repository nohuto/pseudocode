/*
 * XREFs of sub_1801264FC @ 0x1801264FC
 * Callers:
 *     sub_18005E99C @ 0x18005E99C (sub_18005E99C.c)
 *     sub_18005EED0 @ 0x18005EED0 (sub_18005EED0.c)
 *     sub_18005EF88 @ 0x18005EF88 (sub_18005EF88.c)
 *     sub_18005FDC4 @ 0x18005FDC4 (sub_18005FDC4.c)
 *     sub_1804625D8 @ 0x1804625D8 (sub_1804625D8.c)
 * Callees:
 *     sub_18008FDB0 @ 0x18008FDB0 (sub_18008FDB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

_UNKNOWN **__fastcall sub_1801264FC(volatile signed __int32 *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_18008FDB0(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 4;
  v8 = 3;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0x561BE2u,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
