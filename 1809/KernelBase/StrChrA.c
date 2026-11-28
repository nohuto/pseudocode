/*
 * XREFs of StrChrA @ 0x180054E50
 * Callers:
 *     StrCSpnA @ 0x1800BEE10 (StrCSpnA.c)
 *     StrTrimA @ 0x1800BF700 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800D450C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800D49F0 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800D4A40 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800D4B70 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800D50D0 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x180055C00 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180055C50 (GetCPInfo.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
