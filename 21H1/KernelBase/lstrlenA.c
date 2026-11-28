/*
 * XREFs of lstrlenA @ 0x180043E30
 * Callers:
 *     UrlHashA @ 0x1800010C0 (UrlHashA.c)
 *     StrStrIA @ 0x180043990 (StrStrIA.c)
 *     StrRChrA @ 0x180043AC0 (StrRChrA.c)
 *     StrStrA @ 0x180043C50 (StrStrA.c)
 *     StrDupA @ 0x180043D70 (StrDupA.c)
 *     UrlUnescapeA @ 0x18006ACE0 (UrlUnescapeA.c)
 *     StrRChrIA @ 0x1800C55A0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800C5630 (StrRStrIA.c)
 *     StrTrimA @ 0x1800C5B00 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800C65C0 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800C7D10 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D96C0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800DA6CC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800DA800 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800DA960 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800DA9F0 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800DAA80 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800DAB90 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800DACD0 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800DAF70 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800DB170 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800DB5A0 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800DB720 (PathStripPathA.c)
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
