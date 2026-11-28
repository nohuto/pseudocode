/*
 * XREFs of sub_180321930 @ 0x180321930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180321930(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 == word_1806D54BA && (*(_BYTE *)(a2 + 24) & 1) != 0 )
    return 0LL;
  else
    return sub_180298210(a1, a2);
}
