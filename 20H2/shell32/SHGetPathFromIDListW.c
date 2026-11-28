/*
 * XREFs of SHGetPathFromIDListW @ 0x180052D60
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_180055810 @ 0x180055810 (sub_180055810.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  BOOL result; // eax
  int v4; // edi
  __int64 v5; // r8

  result = 0;
  *pszPath = 0;
  if ( pidl )
  {
    v4 = SHELL32_853((void *)pidl);
    if ( v4 >= 0 )
      v4 = sub_180055810(pszPath, 260LL, v5, 0LL);
    return v4 >= 0;
  }
  return result;
}
