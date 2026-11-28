/*
 * XREFs of sub_1801BE41C @ 0x1801BE41C
 * Callers:
 *     sub_1801C1310 @ 0x1801C1310 (sub_1801C1310.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801BE41C(_WORD *a1, _WORD *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v4; // r8

  if ( *a1 < *a2 )
    return 0xFFFFFFFFLL;
  if ( *a1 > *a2 )
    return 1LL;
  v2 = a2[1];
  if ( a1[1] < v2 )
    return 0xFFFFFFFFLL;
  if ( a1[1] > v2 )
    return 1LL;
  v4 = a2[3];
  if ( a1[3] >= v4 )
    return a1[3] > v4;
  else
    return 0xFFFFFFFFLL;
}
