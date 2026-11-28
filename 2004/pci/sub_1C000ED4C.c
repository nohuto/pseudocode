/*
 * XREFs of sub_1C000ED4C @ 0x1C000ED4C
 * Callers:
 *     sub_1C00035FC @ 0x1C00035FC (sub_1C00035FC.c)
 *     sub_1C000B860 @ 0x1C000B860 (sub_1C000B860.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

_UNKNOWN **__fastcall sub_1C000ED4C(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // r8d
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v1 = *(unsigned __int8 *)(a1 + 57) + 2;
  v5 = 0LL;
  v6 = 0;
  sub_1C000AB60(a1, (unsigned __int8 *)&v5 + 2, v1, 2u);
  v3 = *(unsigned __int8 *)(a1 + 57) + 2;
  WORD1(v5) &= ~0x8000u;
  return sub_1C000A2E0(a1, (unsigned __int8 *)&v5 + 2, v3, 2u);
}
