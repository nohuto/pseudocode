/*
 * XREFs of lstrlenW @ 0x180024C40
 * Callers:
 *     StrRChrIW @ 0x180001B20 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x1800027AC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     StrStrIW @ 0x1800224E0 (StrStrIW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180023BB4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023D90 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180023F34 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ParseURLW @ 0x180024430 (ParseURLW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800247D0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180026270 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x1800264E0 (StrStrW.c)
 *     StrDupW @ 0x180026560 (StrDupW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18004C83C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     PathFindExtensionW @ 0x18004DBF0 (PathFindExtensionW.c)
 *     StrTrimW @ 0x180062C60 (StrTrimW.c)
 *     PathParseIconLocationW @ 0x180063590 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180063640 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800636B0 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x1800688C0 (PathIsPrefixW.c)
 *     StrRChrW @ 0x18006C2D0 (StrRChrW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180070160 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180077C94 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathStripPathW @ 0x18007D770 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x18007F9A0 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800C5300 (StrCatChainW.c)
 *     StrRStrIW @ 0x1800C5720 (StrRStrIW.c)
 *     StrStrNIW @ 0x1800C58E0 (StrStrNIW.c)
 *     StrStrNW @ 0x1800C5990 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800C7024 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7148 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800C7A14 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D9230 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathQuoteSpacesW @ 0x1800D9350 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800D94A0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D95D0 (PathRenameExtensionW.c)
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
