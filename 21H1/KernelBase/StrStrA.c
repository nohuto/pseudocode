/*
 * XREFs of StrStrA @ 0x180043C50
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180043B40 (CharNextA.c)
 *     StrChrA_MB @ 0x180043D20 (StrChrA_MB.c)
 *     lstrlenA @ 0x180043E30 (lstrlenA.c)
 *     GetCPInfo @ 0x180043F10 (GetCPInfo.c)
 *     _StrCmpNA @ 0x180045528 (_StrCmpNA.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

PSTR __stdcall StrStrA(PCSTR pszFirst, PCSTR pszSrch)
{
  const CHAR *v3; // rdi
  const CHAR *v4; // rax
  const CHAR *v5; // rdi
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  lstrlenA(pszSrch);
  while ( 1 )
  {
    v4 = (const CHAR *)StrChrA_MB(v3);
    v5 = v4;
    if ( !v4 || !(unsigned int)StrCmpNA(v4, pszSrch) )
      break;
    v3 = CharNextA(v5);
  }
  return (PSTR)v5;
}
