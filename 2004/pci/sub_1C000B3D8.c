/*
 * XREFs of sub_1C000B3D8 @ 0x1C000B3D8
 * Callers:
 *     sub_1C00035FC @ 0x1C00035FC (sub_1C00035FC.c)
 *     sub_1C000B860 @ 0x1C000B860 (sub_1C000B860.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

_UNKNOWN **__fastcall sub_1C000B3D8(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // r8d
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = *(unsigned __int8 *)(a1 + 56) + 2;
  v6 = 0LL;
  v5 = 0LL;
  sub_1C000AB60(a1, (unsigned __int8 *)&v5 + 2, v1, 2u);
  v3 = *(unsigned __int8 *)(a1 + 56) + 2;
  WORD1(v5) &= ~1u;
  return sub_1C000A2E0(a1, (unsigned __int8 *)&v5 + 2, v3, 2u);
}
