/*
 * XREFs of ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x1803AD450
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x180106FBC (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 */

void __fastcall CAutoComplete::OnThemeChanged(HWND *this)
{
  __int64 v2; // rcx
  char v3; // al
  __int64 v4; // rcx
  char v5; // al

  if ( *((_BYTE *)this + 1385) )
  {
    CAutoComplete::RefreshThemeColors((CAutoComplete *)(this - 1));
    SendMessageW(this[160], 0x1001u, 0LL, *((unsigned int *)this + 347));
    v3 = ShouldAppsUseDarkMode(v2);
    SendMessageW(this[162], 0x31Au, -(__int64)(v3 != 0) - 3, 3LL);
    v5 = ShouldAppsUseDarkMode(v4);
    SendMessageW(this[161], 0x31Au, -(__int64)(v5 != 0) - 3, 3LL);
  }
}
