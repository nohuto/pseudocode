/*
 * XREFs of sub_180073A48 @ 0x180073A48
 * Callers:
 *     sub_18009D700 @ 0x18009D700 (sub_18009D700.c)
 *     sub_1800B6810 @ 0x1800B6810 (sub_1800B6810.c)
 *     sub_1800C2ED4 @ 0x1800C2ED4 (sub_1800C2ED4.c)
 *     sub_1803CE384 @ 0x1803CE384 (sub_1803CE384.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HMODULE __fastcall sub_180073A48(LPWSTR *ppwsz)
{
  HMODULE Library; // rdi
  WCHAR pszThemeFileName[264]; // [rsp+30h] [rbp-2F8h] BYREF
  WCHAR pszColorBuff[104]; // [rsp+240h] [rbp-E8h] BYREF

  if ( ppwsz )
    *ppwsz = 0LL;
  Library = 0LL;
  if ( GetCurrentThemeName(pszThemeFileName, 260, pszColorBuff, 100, 0LL, 0) >= 0
    && (PathRemoveFileSpecW(pszThemeFileName),
        PathAppendW(pszThemeFileName, L"Shell"),
        PathAppendW(pszThemeFileName, pszColorBuff),
        PathAppendW(pszThemeFileName, L"ShellStyle.dll"),
        (Library = LoadLibraryExW(pszThemeFileName, 0LL, 2u)) != 0LL)
    || ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ShellStyle.dll", pszThemeFileName, 0x104u)
    && (Library = LoadLibraryExW(pszThemeFileName, 0LL, 2u)) != 0LL )
  {
    if ( ppwsz )
      SHStrDupW(pszThemeFileName, ppwsz);
  }
  return Library;
}
