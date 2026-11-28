/*
 * XREFs of lstrlenW @ 0x180024840
 * Callers:
 *     StrRChrIW @ 0x180001B20 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x1800027AC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     StrStrIW @ 0x1800220E0 (StrStrIW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800237B4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180023B34 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ParseURLW @ 0x180024030 (ParseURLW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800243D0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180025E5C (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x1800260D0 (StrStrW.c)
 *     StrDupW @ 0x180026150 (StrDupW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18004C28C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     PathFindExtensionW @ 0x18004D630 (PathFindExtensionW.c)
 *     StrTrimW @ 0x1800626A0 (StrTrimW.c)
 *     PathParseIconLocationW @ 0x180062FD0 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180063080 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800630F0 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x180068300 (PathIsPrefixW.c)
 *     StrRChrW @ 0x18006BD10 (StrRChrW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18006FBA0 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180077694 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathStripPathW @ 0x18007D170 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x18007F420 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800C52E0 (StrCatChainW.c)
 *     StrRStrIW @ 0x1800C5700 (StrRStrIW.c)
 *     StrStrNIW @ 0x1800C58C0 (StrStrNIW.c)
 *     StrStrNW @ 0x1800C5970 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800C7004 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7128 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800C79F4 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D9210 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathQuoteSpacesW @ 0x1800D9330 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800D9480 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D95B0 (PathRenameExtensionW.c)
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
