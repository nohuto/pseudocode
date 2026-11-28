/*
 * XREFs of sub_180073D40 @ 0x180073D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800732DC @ 0x1800732DC (sub_1800732DC.c)
 *     sub_1800D1568 @ 0x1800D1568 (sub_1800D1568.c)
 */

__int64 __fastcall sub_180073D40(__int64 a1, const WCHAR *a2)
{
  if ( StrCmpICW(a2, L"NoFolderBand") && StrCmpICW(a2, L"RibbonVisible") && StrCmpICW(a2, L"SettingsChanged") )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
      sub_1800732DC((IUnknown **)(a1 - 224));
  }
  else
  {
    sub_1800D1568(a1 - 224, 0LL);
  }
  return 0LL;
}
