/*
 * XREFs of lstrlenA @ 0x180022F00
 * Callers:
 *     UrlHashA @ 0x1800010C0 (UrlHashA.c)
 *     StrStrIA @ 0x180011380 (StrStrIA.c)
 *     StrRChrA @ 0x180014CA0 (StrRChrA.c)
 *     StrDupA @ 0x180022F20 (StrDupA.c)
 *     StrStrA @ 0x180055B30 (StrStrA.c)
 *     UrlUnescapeA @ 0x18006AD80 (UrlUnescapeA.c)
 *     StrRChrIA @ 0x1800BF270 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BF300 (StrRStrIA.c)
 *     StrTrimA @ 0x1800BF700 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800BFEC0 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800C17D0 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D3830 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800D4850 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800D4970 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800D4AE0 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800D4B70 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800D4C00 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800D4D10 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800D4E30 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800D50D0 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800D52C0 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800D56F0 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800D5870 (PathStripPathA.c)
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
