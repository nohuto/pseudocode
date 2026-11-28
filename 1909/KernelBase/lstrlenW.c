/*
 * XREFs of lstrlenW @ 0x18003A150
 * Callers:
 *     StrRChrIW @ 0x180001B60 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002450 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180023618 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180025FBC (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     StrDupW @ 0x1800372E0 (StrDupW.c)
 *     StrStrW @ 0x1800373C0 (StrStrW.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800379B0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038E64 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x1800393EC (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800394C0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ParseURLW @ 0x180039B00 (ParseURLW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180039CC0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrStrIW @ 0x18003C770 (StrStrIW.c)
 *     PathFindExtensionW @ 0x180052160 (PathFindExtensionW.c)
 *     StrTrimW @ 0x18005D790 (StrTrimW.c)
 *     PathParseIconLocationW @ 0x180064B30 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180064BE0 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180064C50 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x180069970 (PathIsPrefixW.c)
 *     StrRChrW @ 0x18006B7A0 (StrRChrW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18006EFC8 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrRStrIW @ 0x18007DE20 (StrRStrIW.c)
 *     PathStripPathW @ 0x18007F8D0 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x1800815E0 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800BD6A0 (StrCatChainW.c)
 *     StrStrNIW @ 0x1800BDBA0 (StrStrNIW.c)
 *     StrStrNW @ 0x1800BDC50 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800BF404 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800BF528 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800BFDF0 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D2090 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathQuoteSpacesW @ 0x1800D21B0 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800D2300 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D2430 (PathRenameExtensionW.c)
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
