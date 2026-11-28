/*
 * XREFs of sub_180028320 @ 0x180028320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180028280 @ 0x180028280 (sub_180028280.c)
 *     sub_180029FD8 @ 0x180029FD8 (sub_180029FD8.c)
 */

__int64 __fastcall sub_180028320(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") && sub_180028280(*(IUnknown **)(a1 - 8)) )
    return (unsigned int)sub_180029FD8(a1 - 224);
  return v3;
}
