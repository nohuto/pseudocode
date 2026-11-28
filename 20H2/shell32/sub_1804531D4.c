/*
 * XREFs of sub_1804531D4 @ 0x1804531D4
 * Callers:
 *     sub_180452A58 @ 0x180452A58 (sub_180452A58.c)
 *     sub_18045314C @ 0x18045314C (sub_18045314C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804531D4(bool *a1)
{
  HRESULT CurrentThemeName; // ebx
  WCHAR pszThemeFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  memset(pszThemeFileName, 0, 0x208uLL);
  CurrentThemeName = GetCurrentThemeName(pszThemeFileName, 260, 0LL, 0, 0LL, 0);
  if ( CurrentThemeName >= 0 )
    *a1 = StrRStrIW_0(pszThemeFileName, 0LL, L"aerolite.msstyles") != 0LL;
  return (unsigned int)CurrentThemeName;
}
