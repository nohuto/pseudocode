/*
 * XREFs of sub_180582D20 @ 0x180582D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180582D20(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 || *a1 == *a2 && a1[1] < a2[1] )
    return 0xFFFFFFFFLL;
  else
    return 1LL;
}
