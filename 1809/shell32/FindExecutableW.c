/*
 * XREFs of FindExecutableW @ 0x18023C440
 * Callers:
 *     ExtractAssociatedIconExW @ 0x1801911C0 (ExtractAssociatedIconExW.c)
 *     FindExecutableA @ 0x18023C360 (FindExecutableA.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x180490E78 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathResolve @ 0x1800EC850 (PathResolve.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x180204968 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 */

HINSTANCE __stdcall FindExecutableW(LPCWSTR lpFile, LPCWSTR lpDirectory, LPWSTR lpResult)
{
  __int64 v6; // rbx
  int v7; // esi
  const WCHAR *ExtensionW; // rbp
  const WCHAR *v9; // rsi
  __int64 v10; // rax
  DWORD pcchOut; // [rsp+30h] [rbp-478h] BYREF
  PCWSTR dirs[3]; // [rsp+38h] [rbp-470h] BYREF
  WCHAR szShortPath[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR PathName[264]; // [rsp+260h] [rbp-248h] BYREF

  *lpResult = 0;
  v6 = 2LL;
  memset_0(PathName, 0, 0x208uLL);
  v7 = SHGetCurrentDirectory(PathName);
  if ( v7 >= 0 )
  {
    if ( lpDirectory && *lpDirectory )
      SetCurrentDirectoryW(lpDirectory);
    else
      lpDirectory = PathName;
    memset_0(szShortPath, 0, 0x208uLL);
    if ( !GetShortPathNameW(lpFile, szShortPath, 0x104u) )
      v7 = StringCchCopyW((char *)szShortPath, 260LL, (char *)lpFile);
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
          while ( v9[++v10] != 0 )
            ;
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
        StringCchCopyW((char *)lpResult, 260LL, (char *)szShortPath);
      }
    }
LABEL_18:
    if ( lpDirectory != PathName )
      SetCurrentDirectoryW(PathName);
  }
  return (HINSTANCE)v6;
}
