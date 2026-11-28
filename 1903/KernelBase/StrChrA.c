/*
 * XREFs of StrChrA @ 0x1800504D0
 * Callers:
 *     StrCSpnA @ 0x1800BDA10 (StrCSpnA.c)
 *     StrTrimA @ 0x1800BE300 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800D373C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800D3C20 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800D3C70 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800D3DA0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800D4300 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x1800511B0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180051390 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
