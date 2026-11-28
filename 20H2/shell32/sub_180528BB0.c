/*
 * XREFs of sub_180528BB0 @ 0x180528BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180527D90 @ 0x180527D90 (sub_180527D90.c)
 */

__int64 __fastcall sub_180528BB0(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  *a2 = sub_180527D90();
  return 0LL;
}
