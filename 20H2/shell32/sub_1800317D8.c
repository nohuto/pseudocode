/*
 * XREFs of sub_1800317D8 @ 0x1800317D8
 * Callers:
 *     sub_180031ACC @ 0x180031ACC (sub_180031ACC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800317D8(LPWSTR pszDest)
{
  HRESULT v2; // ebx
  int v3; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = SHGetKnownFolderPath_0(&stru_1805F3788, 0x8000u, 0LL, &ppszPath);
  if ( v2 >= 0 )
  {
    v2 = sub_180055790(pszPath, 260LL, ppszPath);
    if ( v2 >= 0 )
    {
      if ( !PathAddBackslashW(pszPath)
        || !PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\")
        || ((v3 = SHCORE_290(0LL, pszPath, 0LL)) != 0 && v3 != 183 ? (v2 = sub_180036360()) : (v2 = 0),
            v2 >= 0 && !PathCombineW(pszDest, pszPath, L"slideshow.ini")) )
      {
        v2 = -2147024774;
      }
    }
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v2;
}
