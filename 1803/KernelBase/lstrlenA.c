/*
 * XREFs of lstrlenA @ 0x18001EE80
 * Callers:
 *     StrRChrA @ 0x180019010 (StrRChrA.c)
 *     StrStrIA @ 0x18001DA50 (StrStrIA.c)
 *     StrStrA @ 0x18001ED60 (StrStrA.c)
 *     UrlUnescapeA @ 0x180061CC0 (UrlUnescapeA.c)
 *     StrDupA @ 0x1800A8000 (StrDupA.c)
 *     StrRChrIA @ 0x1800A8110 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800A81A0 (StrRStrIA.c)
 *     StrTrimA @ 0x1800A8560 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800A8DC0 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800AADA0 (ParseURLA.c)
 *     UrlHashA @ 0x1800ABE10 (UrlHashA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800BE408 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800BF3C4 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800BF550 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800BF6C0 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800BF750 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800BF7E0 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800BF8F0 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800BFA00 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800BFCA0 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800BFE90 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800C02C0 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800C0440 (PathStripPathA.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenA(LPCSTR lpString)
{
  __int64 v1; // rax

  if ( lpString )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( lpString[v1] );
  }
  else
  {
    LODWORD(v1) = 0;
  }
  return v1;
}
