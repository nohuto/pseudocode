/*
 * XREFs of ResolveLocaleHashNode @ 0x18001A3B0
 * Callers:
 *     ResolveLocaleName @ 0x18001A140 (ResolveLocaleName.c)
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     LocaleNameIsSafe @ 0x18001A2C8 (LocaleNameIsSafe.c)
 *     RemoveScriptFromLocaleName @ 0x18001A31C (RemoveScriptFromLocaleName.c)
 *     StringCchCopyExW @ 0x18001A520 (StringCchCopyExW.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18001A610 (GetHashNodeIfNamedLocaleExists.c)
 *     StripLocaleNameFromLastHyphenOrUnderscore @ 0x1800739D8 (StripLocaleNameFromLastHyphenOrUnderscore.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall ResolveLocaleHashNode(unsigned __int16 *pszSrc, int a2)
{
  __int64 HashNodeIfNamedLocaleExists; // rbx
  char *v5; // rax
  STRSAFE_LPWSTR HyphenOrUnderscore; // r15
  wchar_t *v7; // rdi
  char *v8; // rdx
  size_t *v10; // [rsp+28h] [rbp-E0h]
  size_t *v11; // [rsp+28h] [rbp-E0h]
  DWORD v12; // [rsp+30h] [rbp-D8h]
  DWORD v13; // [rsp+30h] [rbp-D8h]
  STRSAFE_LPWSTR v14; // [rsp+38h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t v16[88]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t pszDest[88]; // [rsp+F8h] [rbp-10h] BYREF

  ppszDestEnd = 0LL;
  v14 = 0LL;
  HashNodeIfNamedLocaleExists = 0LL;
  if ( !(unsigned int)LocaleNameIsSafe(pszSrc)
    || StringCchCopyExW(pszDest, 0x55uLL, pszSrc, &ppszDestEnd, v10, v12) < 0
    || StringCchCopyExW(v16, 0x55uLL, pszSrc, &v14, v11, v13) < 0 )
  {
    return 0LL;
  }
  v5 = RemoveScriptFromLocaleName((char *)v16, (unsigned __int64)v14);
  HyphenOrUnderscore = ppszDestEnd;
  v7 = v16;
  if ( v5 != v8 )
    v7 = (wchar_t *)v5;
  while ( HyphenOrUnderscore > pszDest )
  {
    if ( a2 )
      a2 = 0;
    else
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszDest);
    if ( (!HashNodeIfNamedLocaleExists || (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) != 0) && v7 > v16 )
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(v16);
    if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) == 0 )
      return HashNodeIfNamedLocaleExists;
    HyphenOrUnderscore = (STRSAFE_LPWSTR)StripLocaleNameFromLastHyphenOrUnderscore(pszDest, HyphenOrUnderscore);
    v7 = (wchar_t *)StripLocaleNameFromLastHyphenOrUnderscore(v16, v7);
  }
  return gpInvLocHashN;
}
