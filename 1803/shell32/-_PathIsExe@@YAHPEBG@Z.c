/*
 * XREFs of ?_PathIsExe@@YAHPEBG@Z @ 0x1801A9E60
 * Callers:
 *     CheckWinIniForAssocs @ 0x1801AB270 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _PathIsExe(char *a1)
{
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v2; // rbx
  __int64 v3; // rax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0 )
    return 0LL;
  PathRemoveBlanksW(pszPath);
  ExtensionW = PathFindExtensionW(pszPath);
  v2 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v2) )
  {
    v3 = -1LL;
    while ( v2[++v3] != 0 )
      ;
    v2 += v3 + 1;
    if ( !*v2 )
      return 0LL;
  }
  return 1LL;
}
