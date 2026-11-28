/*
 * XREFs of lstrlenW @ 0x18000FF50
 * Callers:
 *     StrRChrIW @ 0x180001040 (StrRChrIW.c)
 *     StrStrNW @ 0x180004020 (StrStrNW.c)
 *     PathFindNextComponentW @ 0x180004F20 (PathFindNextComponentW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000C0D4 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000D8B0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrTrimW @ 0x18000DB10 (StrTrimW.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18000DF84 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ParseURLW @ 0x18000E1B0 (ParseURLW.c)
 *     StrStrW @ 0x18000E750 (StrStrW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000F790 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000FB00 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     StrDupW @ 0x180038820 (StrDupW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180047350 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     PathFindExtensionW @ 0x180053550 (PathFindExtensionW.c)
 *     PathParseIconLocationW @ 0x1800541B0 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180054260 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800542D0 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x18005DD30 (PathIsPrefixW.c)
 *     StrRChrW @ 0x180060870 (StrRChrW.c)
 *     StrRStrIW @ 0x180063E40 (StrRStrIW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18006DF8C (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathStripPathW @ 0x180072B20 (PathStripPathW.c)
 *     StrCatChainW @ 0x1800A7DF0 (StrCatChainW.c)
 *     StrStrNIW @ 0x1800A8360 (StrStrNIW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800A9C90 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A9DD4 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800AA894 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x1800AAC90 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800BDF48 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathQuoteSpacesW @ 0x1800BE070 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800BE1C0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800BE300 (PathRenameExtensionW.c)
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
