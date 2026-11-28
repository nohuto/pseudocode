/*
 * XREFs of FindExecutableW @ 0x180269060
 * Callers:
 *     ExtractAssociatedIconExW @ 0x1801B2900 (ExtractAssociatedIconExW.c)
 *     FindExecutableA @ 0x180268F80 (FindExecutableA.c)
 *     sub_1804B9238 @ 0x1804B9238 (sub_1804B9238.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     PathResolve @ 0x180100D10 (PathResolve.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18022C378 @ 0x18022C378 (sub_18022C378.c)
 */

HINSTANCE __stdcall FindExecutableW(LPCWSTR lpFile, LPCWSTR lpDirectory, LPWSTR lpResult)
{
  __int64 v6; // rsi
  int v7; // edi
  const WCHAR *ExtensionW; // r15
  const WCHAR *v9; // rdi
  __int64 v10; // rax
  DWORD pcchOut; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR dirs[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szShortPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR PathName[264]; // [rsp+260h] [rbp+160h] BYREF

  *lpResult = 0;
  v6 = 2LL;
  memset(PathName, 0, 0x208uLL);
  v7 = sub_18022C378(PathName);
  if ( v7 >= 0 )
  {
    if ( lpDirectory && *lpDirectory )
      SetCurrentDirectoryW(lpDirectory);
    else
      lpDirectory = PathName;
    memset(szShortPath, 0, 0x208uLL);
    if ( !GetShortPathNameW(lpFile, szShortPath, 0x104u) )
      v7 = sub_180055790(szShortPath, 260LL, (__int64)lpFile);
    if ( v7 >= 0 )
    {
      dirs[0] = lpDirectory;
      dirs[1] = 0LL;
      if ( PathResolve(szShortPath, dirs, 7u) )
      {
        pcchOut = 260;
        v6 = 42LL;
        ExtensionW = PathFindExtensionW(szShortPath);
        v9 = L".cmd";
        while ( lstrcmpiW(ExtensionW, v9) )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( v9[v10] );
          v9 += v10 + 1;
          if ( !*v9 )
          {
            if ( AssocQueryStringW(0x400u, ASSOCSTR_EXECUTABLE, szShortPath, 0LL, szShortPath, &pcchOut) < 0 )
            {
              v6 = 31LL;
              goto LABEL_18;
            }
            break;
          }
        }
        sub_180055790(lpResult, 260LL, (__int64)szShortPath);
      }
    }
LABEL_18:
    if ( lpDirectory != PathName )
      SetCurrentDirectoryW(PathName);
  }
  return (HINSTANCE)v6;
}
