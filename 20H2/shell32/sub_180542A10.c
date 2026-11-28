/*
 * XREFs of sub_180542A10 @ 0x180542A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180542A10(__int64 a1, int a2)
{
  if ( (*(_BYTE *)(a1 + 64) & 1) == 0 )
    return 1LL;
  if ( a2 )
  {
    IUnknown_OnFocusChangeIS(
      *(_QWORD *)(a1 - 16),
      a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 24) >> 64),
      1LL);
    SetFocus(*(HWND *)(a1 + 48));
  }
  return 0LL;
}
