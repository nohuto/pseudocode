/*
 * XREFs of lstrlenW @ 0x1800262B0
 * Callers:
 *     StrRChrIW @ 0x180002310 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002D1C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025224 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025400 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x1800255A4 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ParseURLW @ 0x180025AA0 (ParseURLW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180025E40 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800278E0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x180027B50 (StrStrW.c)
 *     StrTrimW @ 0x1800284E0 (StrTrimW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180028650 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180028D9C (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrDupW @ 0x180039C90 (StrDupW.c)
 *     PathFindExtensionW @ 0x180052C10 (PathFindExtensionW.c)
 *     PathParseIconLocationW @ 0x1800611A0 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180061250 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800612C0 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x18006E300 (PathIsPrefixW.c)
 *     StrRChrW @ 0x180072C20 (StrRChrW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18007EC44 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathStripPathW @ 0x180084DA0 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x180086F00 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800E7560 (StrCatChainW.c)
 *     StrRStrIW @ 0x1800E7980 (StrRStrIW.c)
 *     StrStrNIW @ 0x1800E7B40 (StrStrNIW.c)
 *     StrStrNW @ 0x1800E7BF0 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800E9284 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800E93A8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E9C74 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800FBB70 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathQuoteSpacesW @ 0x1800FBC90 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800FBDE0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800FBF10 (PathRenameExtensionW.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenW(LPCWSTR lpString)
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
