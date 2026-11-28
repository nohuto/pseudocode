/*
 * XREFs of StrStrA @ 0x1800511E0
 * Callers:
 *     <none>
 * Callees:
 *     _StrCmpNA @ 0x18000306C (_StrCmpNA.c)
 *     CharNextA @ 0x1800503F0 (CharNextA.c)
 *     StrChrA_MB @ 0x1800512B0 (StrChrA_MB.c)
 *     lstrlenA @ 0x1800513C0 (lstrlenA.c)
 *     GetCPInfo @ 0x180051490 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

PSTR __stdcall StrStrA(PCSTR pszFirst, PCSTR pszSrch)
{
  const CHAR *v3; // rdi
  BOOL v4; // esi
  int v5; // r14d
  unsigned __int64 v6; // rax
  const CHAR *v7; // rdi
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0];
  v5 = lstrlenA(pszSrch);
  while ( 1 )
  {
    v6 = StrChrA_MB(v3);
    v7 = (const CHAR *)v6;
    if ( !v6 || !StrCmpNA(v6, (CHAR *)pszSrch, v5, v4) )
      break;
    v3 = CharNextA(v7);
  }
  return (PSTR)v7;
}
