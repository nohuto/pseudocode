/*
 * XREFs of sub_1804776AC @ 0x1804776AC
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_1804736D0 @ 0x1804736D0 (sub_1804736D0.c)
 */

_UNKNOWN **__fastcall sub_1804776AC(volatile signed __int32 *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_1804736D0(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 3;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0x1274CE5u,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
