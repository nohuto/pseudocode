/*
 * XREFs of lstrlenA @ 0x180044300
 * Callers:
 *     UrlHashA @ 0x1800010C0 (UrlHashA.c)
 *     StrStrIA @ 0x180043E60 (StrStrIA.c)
 *     StrRChrA @ 0x180043F90 (StrRChrA.c)
 *     StrStrA @ 0x180044120 (StrStrA.c)
 *     StrDupA @ 0x180044240 (StrDupA.c)
 *     UrlUnescapeA @ 0x18006B2A0 (UrlUnescapeA.c)
 *     StrRChrIA @ 0x1800C55C0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800C5650 (StrRStrIA.c)
 *     StrTrimA @ 0x1800C5B20 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800C65E0 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800C7D30 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D96E0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800DA6EC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800DA820 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800DA980 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800DAA10 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800DAAA0 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800DABB0 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800DACF0 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800DAF90 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800DB190 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800DB5C0 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800DB740 (PathStripPathA.c)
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
