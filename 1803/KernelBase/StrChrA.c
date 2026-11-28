/*
 * XREFs of StrChrA @ 0x18001ECE0
 * Callers:
 *     StrCSpnA @ 0x1800A7C40 (StrCSpnA.c)
 *     StrTrimA @ 0x1800A8560 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BF09C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800BF5D0 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800BF620 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800BF750 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800BFCA0 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x18001EE30 (StrChrA_MB.c)
 *     GetCPInfo @ 0x18001EEA0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
