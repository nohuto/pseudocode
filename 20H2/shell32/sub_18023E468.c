/*
 * XREFs of sub_18023E468 @ 0x18023E468
 * Callers:
 *     sub_180242B34 @ 0x180242B34 (sub_180242B34.c)
 *     sub_18032323C @ 0x18032323C (sub_18032323C.c)
 * Callees:
 *     sub_1800A3720 @ 0x1800A3720 (sub_1800A3720.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023E468(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp-28h]
  size_t v6; // [rsp+38h] [rbp-20h]
  __int64 Src; // [rsp+40h] [rbp-18h] BYREF

  v3 = -1LL;
  Src = a3;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  LODWORD(v6) = 0;
  return sub_1800A3720(a1, 1, a2, 2 * (int)v3 + 2, &Src, 8, v5, v6);
}
