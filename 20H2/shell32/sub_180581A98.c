/*
 * XREFs of sub_180581A98 @ 0x180581A98
 * Callers:
 *     sub_18002E0B0 @ 0x18002E0B0 (sub_18002E0B0.c)
 *     sub_18057E380 @ 0x18057E380 (sub_18057E380.c)
 *     sub_18057E628 @ 0x18057E628 (sub_18057E628.c)
 *     sub_18057F044 @ 0x18057F044 (sub_18057F044.c)
 *     sub_180580A64 @ 0x180580A64 (sub_180580A64.c)
 *     sub_180581220 @ 0x180581220 (sub_180581220.c)
 *     sub_180581408 @ 0x180581408 (sub_180581408.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_18057F0EC @ 0x18057F0EC (sub_18057F0EC.c)
 */

_UNKNOWN **__fastcall sub_180581A98(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_18057F0EC(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 4;
  v10 = 3;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0x1067B86u,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           v3,
           1LL);
}
