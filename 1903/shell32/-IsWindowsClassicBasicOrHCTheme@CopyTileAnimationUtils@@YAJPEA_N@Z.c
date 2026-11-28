/*
 * XREFs of ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x18042D2F0
 * Callers:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x18042CB90 (-CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18042D268 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme(CopyTileAnimationUtils *this, bool *a2)
{
  HRESULT CurrentThemeName; // ebx
  WCHAR pszThemeFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(pszThemeFileName, 0, 0x208uLL);
  CurrentThemeName = GetCurrentThemeName(pszThemeFileName, 260, 0LL, 0, 0LL, 0);
  if ( CurrentThemeName >= 0 )
    *(_BYTE *)this = StrRStrIW(pszThemeFileName, 0LL, L"aerolite.msstyles") != 0LL;
  return (unsigned int)CurrentThemeName;
}
