/*
 * XREFs of SHEmptyRecycleBinA @ 0x1802AA5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHEmptyRecycleBinW @ 0x1802AA650 (SHEmptyRecycleBinW.c)
 */

HRESULT __stdcall SHEmptyRecycleBinA(HWND hwnd, LPCSTR pszRootPath, DWORD dwFlags)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-238h] BYREF

  memset(pwszDst, 0, 0x208uLL);
  if ( pszRootPath )
    SHAnsiToUnicode(pszRootPath, pwszDst, 260);
  return SHEmptyRecycleBinW(hwnd, pwszDst, dwFlags);
}
