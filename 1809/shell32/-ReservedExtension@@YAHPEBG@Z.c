/*
 * XREFs of ?ReservedExtension@@YAHPEBG@Z @ 0x1801ECA88
 * Callers:
 *     CheckWinIniForAssocs @ 0x1801F1870 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

_BOOL8 __fastcall ReservedExtension(char *a1)
{
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v3; // rbx
  __int64 v4; // rax
  WCHAR pszPath[8]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)StringCchCopyW((char *)pszPath, 5LL, a1) < 0 )
    return 0LL;
  PathRemoveBlanksW(pszPath);
  ExtensionW = PathFindExtensionW(pszPath);
  v3 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v3) )
  {
    v4 = -1LL;
    while ( v3[++v4] != 0 )
      ;
    v3 += v4 + 1;
    if ( !*v3 )
      return !StrCmpICW(pszPath, L".lnk");
  }
  return 1LL;
}
