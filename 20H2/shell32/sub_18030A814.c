/*
 * XREFs of sub_18030A814 @ 0x18030A814
 * Callers:
 *     sub_180317BE4 @ 0x180317BE4 (sub_180317BE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030A814(__int64 a1, unsigned int a2, unsigned int a3, double a4)
{
  if ( a2 > a3 || !a3 || a4 < 0.0 )
    return 2147942487LL;
  if ( *(_QWORD *)a1 && *(_DWORD *)(a1 + 8) && !*(_DWORD *)(a1 + 16) && *(_DWORD *)(a1 + 12) )
    return sub_180317A58();
  return 2147549183LL;
}
