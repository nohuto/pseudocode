/*
 * XREFs of sub_180227150 @ 0x180227150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180227150(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( (a2 & 0x2000000) != 0 )
    return sub_180224BF4(a1 - 8, a2, a3);
  else
    return sub_180003B10(a1, a2, a3);
}
