/*
 * XREFs of sub_180028380 @ 0x180028380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_180028280 @ 0x180028280 (sub_180028280.c)
 *     sub_1800283E4 @ 0x1800283E4 (sub_1800283E4.c)
 */

__int64 __fastcall sub_180028380(__int64 a1, const WCHAR *a2)
{
  int v4; // eax

  if ( *(_DWORD *)(a1 + 72) )
  {
    if ( StrCmpICW(a2, L"ReadingPaneSizer_Visible") || !*(_DWORD *)(a1 + 40) )
      return 0LL;
    v4 = sub_1800283E4(*(_QWORD *)(a1 - 16));
  }
  else
  {
    if ( StrCmpICW(a2, L"PreviewPaneSizer_Visible") || !*(_DWORD *)(a1 + 40) )
      return 0LL;
    v4 = sub_180028280(*(IUnknown **)(a1 - 16));
  }
  if ( v4 )
  {
    sub_1800281D8(a1 - 232, 0, 1);
    *(_DWORD *)(a1 + 40) = 0;
  }
  return 0LL;
}
