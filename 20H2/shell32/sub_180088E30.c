/*
 * XREFs of sub_180088E30 @ 0x180088E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088E94 @ 0x180088E94 (sub_180088E94.c)
 */

__int64 __fastcall sub_180088E30(_DWORD *a1, _DWORD *a2)
{
  *a2 = (a1[136] & 0x800000) == 0;
  if ( (unsigned int)sub_180088E94(a1 - 64) )
    *a2 |= 2u;
  if ( a1[45] )
    *a2 |= 4u;
  if ( a1[46] )
    *a2 |= 8u;
  return 0LL;
}
