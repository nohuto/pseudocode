/*
 * XREFs of sub_1800319FC @ 0x1800319FC
 * Callers:
 *     sub_180031914 @ 0x180031914 (sub_180031914.c)
 *     sub_18003FECC @ 0x18003FECC (sub_18003FECC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800319FC(WCHAR *lpPathName)
{
  unsigned int v2; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  ppszPath = 0LL;
  v2 = -2147467259;
  if ( SHGetKnownFolderPath_0(&stru_1805F3788, 0x8000u, 0LL, &ppszPath) >= 0 )
  {
    v2 = PathCchCombine(lpPathName, 0x104uLL, ppszPath, L"Microsoft\\Windows\\Themes");
    if ( !CreateDirectoryW(lpPathName, 0LL) && GetLastError() != 183 )
      v2 = sub_180036360();
    CoTaskMemFree(ppszPath);
  }
  return v2;
}
