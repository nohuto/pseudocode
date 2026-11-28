/*
 * XREFs of lstrlenA @ 0x1800512C0
 * Callers:
 *     UrlHashA @ 0x180001590 (UrlHashA.c)
 *     StrStrIA @ 0x180050030 (StrStrIA.c)
 *     StrRChrA @ 0x180050280 (StrRChrA.c)
 *     StrStrA @ 0x1800510E0 (StrStrA.c)
 *     StrDupA @ 0x180051200 (StrDupA.c)
 *     UrlUnescapeA @ 0x18006C140 (UrlUnescapeA.c)
 *     StrRChrIA @ 0x1800BDE70 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BDF00 (StrRStrIA.c)
 *     StrTrimA @ 0x1800BE300 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800BEE20 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800C0720 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D2A60 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800D3A78 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800D3BA0 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800D3D10 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800D3DA0 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800D3E30 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800D3F40 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800D4060 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800D4300 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800D44F0 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800D4920 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800D4AA0 (PathStripPathA.c)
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
