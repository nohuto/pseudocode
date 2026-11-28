/*
 * XREFs of sub_180213CA0 @ 0x180213CA0
 * Callers:
 *     SHELL32_711 @ 0x180218920 (SHELL32_711.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180213CA0(__int64 a1)
{
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v3; // rbx
  __int64 v4; // rcx
  WCHAR pszPath[8]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)sub_180055790(pszPath, 5LL, a1) < 0 )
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
