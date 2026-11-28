/*
 * XREFs of sub_180525F80 @ 0x180525F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180525F80(unsigned __int16 *a1, __int64 a2)
{
  unsigned __int16 v2; // ax

  v2 = *(_WORD *)(a2 + 8);
  if ( v2 == *a1 )
    return 0LL;
  else
    return v2 < *a1 ? 1 : -1;
}
