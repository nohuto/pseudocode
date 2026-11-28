/*
 * XREFs of ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x18037A480
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1800FAA80 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 */

void __fastcall CAutoComplete::OnThemeChanged(HWND *this)
{
  char v2; // al
  char v3; // al

  if ( *((_BYTE *)this + 1385) )
  {
    CAutoComplete::RefreshThemeColors((CAutoComplete *)(this - 1));
    SendMessageW(this[160], 0x1001u, 0LL, *((unsigned int *)this + 347));
    v2 = ShouldAppsUseDarkMode();
    SendMessageW(this[162], 0x31Au, -(__int64)(v2 != 0) - 3, 3LL);
    v3 = ShouldAppsUseDarkMode();
    SendMessageW(this[161], 0x31Au, -(__int64)(v3 != 0) - 3, 3LL);
  }
}
