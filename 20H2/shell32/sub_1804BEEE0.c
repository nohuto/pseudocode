/*
 * XREFs of sub_1804BEEE0 @ 0x1804BEEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BEEE0(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0

  if ( *(_BYTE *)(a1 + 12) )
    v2 = xmmword_180601290;
  else
    v2 = xmmword_1806012A0;
  *a2 = v2;
  return 0LL;
}
