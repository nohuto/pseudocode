/*
 * XREFs of ResolveLocaleHashNode @ 0x180018288
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180018100 (ResolveLocaleName.c)
 * Callees:
 *     StringCchCopyExW @ 0x1800183F8 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x1800184BC (RemoveScriptFromLocaleName.c)
 *     LocaleNameIsSafe @ 0x18001854C (LocaleNameIsSafe.c)
 *     StripLocaleNameFromLastHyphenOrUnderscore @ 0x1800187D8 (StripLocaleNameFromLastHyphenOrUnderscore.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180037260 (GetHashNodeIfNamedLocaleExists.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall ResolveLocaleHashNode(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int64 HashNodeIfNamedLocaleExists; // rbx
  __int64 v5; // r8
  __int64 v6; // rax
  STRSAFE_LPWSTR HyphenOrUnderscore; // r15
  wchar_t *v8; // rdi
  __int64 v9; // rdx
  size_t *v11; // [rsp+28h] [rbp-E0h]
  size_t *v12; // [rsp+28h] [rbp-E0h]
  DWORD v13; // [rsp+30h] [rbp-D8h]
  DWORD v14; // [rsp+30h] [rbp-D8h]
  STRSAFE_LPWSTR v15; // [rsp+38h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t pszSrca[88]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t pszDest[88]; // [rsp+F8h] [rbp-10h] BYREF

  ppszDestEnd = 0LL;
  v15 = 0LL;
  HashNodeIfNamedLocaleExists = 0LL;
  if ( !(unsigned int)LocaleNameIsSafe()
    || StringCchCopyExW(pszDest, 0x55uLL, pszSrc, &ppszDestEnd, v11, v13) < 0
    || StringCchCopyExW(pszSrca, 0x55uLL, pszSrc, &v15, v12, v14) < 0 )
  {
    return 0LL;
  }
  v6 = RemoveScriptFromLocaleName(pszSrca, v15, v5);
  HyphenOrUnderscore = ppszDestEnd;
  v8 = pszSrca;
  if ( v6 != v9 )
    v8 = (wchar_t *)v6;
  while ( HyphenOrUnderscore > pszDest )
  {
    if ( a2 )
      a2 = 0;
    else
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszDest);
    if ( (!HashNodeIfNamedLocaleExists || (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) != 0)
      && v8 > pszSrca )
    {
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszSrca);
    }
    if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) == 0 )
      return HashNodeIfNamedLocaleExists;
    HyphenOrUnderscore = (STRSAFE_LPWSTR)StripLocaleNameFromLastHyphenOrUnderscore(pszDest, HyphenOrUnderscore);
    v8 = (wchar_t *)StripLocaleNameFromLastHyphenOrUnderscore(pszSrca, v8);
  }
  return gpInvLocHashN;
}
