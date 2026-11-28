/*
 * XREFs of sub_180542190 @ 0x180542190
 * Callers:
 *     sub_1805392D0 @ 0x1805392D0 (sub_1805392D0.c)
 *     sub_18054FEA0 @ 0x18054FEA0 (sub_18054FEA0.c)
 * Callees:
 *     sub_180516144 @ 0x180516144 (sub_180516144.c)
 */

__int64 __fastcall sub_180542190(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 368) & 0x100000) == 0 )
    return 1LL;
  sub_180516144(a1, 2, a3, *(const void **)(a1 + 208));
  *(_DWORD *)(a1 + 368) &= ~0x100000u;
  return 0LL;
}
