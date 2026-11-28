/*
 * XREFs of StrChrA @ 0x1800432A0
 * Callers:
 *     StrCSpnA @ 0x1800C5110 (StrCSpnA.c)
 *     StrTrimA @ 0x1800C5B00 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800DA38C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800DA870 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800DA8C0 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800DA9F0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800DAF70 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x180043D20 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180043F10 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
