/*
 * XREFs of sub_1802CFA30 @ 0x1802CFA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CF170 @ 0x1802CF170 (sub_1802CF170.c)
 */

__int64 __fastcall sub_1802CFA30(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 164) )
    return 2147745794LL;
  sub_1802CF170(a1);
  --*(_DWORD *)(a1 + 164);
  return sub_1802D05B4(a1);
}
