/*
 * XREFs of StrChrA @ 0x180043770
 * Callers:
 *     StrCSpnA @ 0x1800C5130 (StrCSpnA.c)
 *     StrTrimA @ 0x1800C5B20 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800DA3AC (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800DA890 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800DA8E0 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800DAA10 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800DAF90 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x1800441F0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x1800443E0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
