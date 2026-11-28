/*
 * XREFs of StrChrA @ 0x18004E1C0
 * Callers:
 *     StrCSpnA @ 0x1800E7390 (StrCSpnA.c)
 *     StrTrimA @ 0x1800E7D80 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800FCCEC (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800FD1D0 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800FD220 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800FD350 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800FD8D0 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x18004E980 (StrChrA_MB.c)
 *     GetCPInfo @ 0x18004EA80 (GetCPInfo.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
