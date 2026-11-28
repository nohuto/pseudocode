/*
 * XREFs of sub_1802D01F0 @ 0x1802D01F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CF170 @ 0x1802CF170 (sub_1802CF170.c)
 *     sub_1802D05B4 @ 0x1802D05B4 (sub_1802D05B4.c)
 */

__int64 __fastcall sub_1802D01F0(__int64 a1, unsigned int a2)
{
  if ( a2 >= *(_DWORD *)(a1 + 160) )
    return 2147745794LL;
  if ( *(_DWORD *)(a1 + 164) != a2 )
    sub_1802CF170(a1);
  *(_DWORD *)(a1 + 164) = a2;
  return sub_1802D05B4(a1);
}
