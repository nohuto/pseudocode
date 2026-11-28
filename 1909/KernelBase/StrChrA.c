/*
 * XREFs of StrChrA @ 0x180050510
 * Callers:
 *     StrCSpnA @ 0x1800BD4F0 (StrCSpnA.c)
 *     StrTrimA @ 0x1800BDDE0 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800D321C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800D3700 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800D3750 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800D3880 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800D3DE0 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x1800512B0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180051490 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
