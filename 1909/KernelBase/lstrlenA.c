/*
 * XREFs of lstrlenA @ 0x1800513C0
 * Callers:
 *     UrlHashA @ 0x180001590 (UrlHashA.c)
 *     StrStrIA @ 0x180050070 (StrStrIA.c)
 *     StrRChrA @ 0x1800502C0 (StrRChrA.c)
 *     StrStrA @ 0x1800511E0 (StrStrA.c)
 *     StrDupA @ 0x180051300 (StrDupA.c)
 *     UrlUnescapeA @ 0x18006CB20 (UrlUnescapeA.c)
 *     StrRChrIA @ 0x1800BD950 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BD9E0 (StrRStrIA.c)
 *     StrTrimA @ 0x1800BDDE0 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800BE900 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800C0200 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D2540 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800D3558 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800D3680 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800D37F0 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800D3880 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800D3910 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800D3A20 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800D3B40 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800D3DE0 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800D3FD0 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800D4400 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800D4580 (PathStripPathA.c)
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
