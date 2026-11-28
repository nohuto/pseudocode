/*
 * XREFs of lstrlenA @ 0x18003A1B0
 * Callers:
 *     UrlHashA @ 0x1800014C0 (UrlHashA.c)
 *     StrDupA @ 0x18003A0F0 (StrDupA.c)
 *     StrStrA @ 0x18004E8B0 (StrStrA.c)
 *     StrStrIA @ 0x180050670 (StrStrIA.c)
 *     StrRChrA @ 0x1800507A0 (StrRChrA.c)
 *     UrlUnescapeA @ 0x1800716E0 (UrlUnescapeA.c)
 *     StrRChrIA @ 0x1800E7820 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E78B0 (StrRStrIA.c)
 *     StrTrimA @ 0x1800E7D80 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800E8840 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800E9F90 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800FC020 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800FD02C (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800FD160 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800FD2C0 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800FD350 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800FD3E0 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800FD4F0 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800FD630 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800FD8D0 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800FDAD0 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800FDF00 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800FE080 (PathStripPathA.c)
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
