/*
 * XREFs of sub_1803D3520 @ 0x1803D3520
 * Callers:
 *     sub_180135460 @ 0x180135460 (sub_180135460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D3520(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(a1 + 184) = 0;
    *(_DWORD *)(a1 + 112) = 0;
  }
  return sub_1803D72E8(a1);
}
