/*
 * XREFs of ?ReservedExtension@@YAHPEBG@Z @ 0x1801F0488
 * Callers:
 *     CheckWinIniForAssocs @ 0x1801F4FB0 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

_BOOL8 __fastcall ReservedExtension(char *a1)
{
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v3; // rbx
  __int64 v4; // rcx
  WCHAR pszPath[8]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)StringCchCopyW((char *)pszPath, 5LL, a1) < 0 )
    return 0LL;
  PathRemoveBlanksW(pszPath);
  ExtensionW = PathFindExtensionW(pszPath);
  v3 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v3) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v3 += v4 + 1;
    if ( !*v3 )
      return !StrCmpICW(pszPath, L".lnk");
  }
  return 1LL;
}
