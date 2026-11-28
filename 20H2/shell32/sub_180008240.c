/*
 * XREFs of sub_180008240 @ 0x180008240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002771C @ 0x18002771C (sub_18002771C.c)
 *     sub_180029E00 @ 0x180029E00 (sub_180029E00.c)
 */

__int64 __fastcall sub_180008240(__int64 a1, const WCHAR *a2)
{
  if ( StrCmpICW(a2, L"StatusBar_Visible") )
  {
    if ( !StrCmpICW(a2, L"SettingsChanged") )
      sub_18002771C(a1 - 224);
  }
  else
  {
    sub_180029E00(a1 - 224, 0LL);
  }
  return 0LL;
}
