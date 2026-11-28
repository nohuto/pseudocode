/*
 * XREFs of lstrlenW @ 0x180035300
 * Callers:
 *     StrRChrIW @ 0x180002960 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002F04 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     StrRStrIW @ 0x180003F50 (StrRStrIW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18001D564 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     StrDupW @ 0x180023AF0 (StrDupW.c)
 *     StrTrimW @ 0x180030BA0 (StrTrimW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180031950 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x180031E40 (StrStrW.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032730 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180033B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18003438C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034470 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ParseURLW @ 0x180034CE0 (ParseURLW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180034EA0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     PathFindExtensionW @ 0x18005A8E0 (PathFindExtensionW.c)
 *     PathParseIconLocationW @ 0x18005DF10 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x18005DFC0 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x18005E030 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x180068DD0 (PathIsPrefixW.c)
 *     StrRChrW @ 0x18006B730 (StrRChrW.c)
 *     PathStripPathW @ 0x1800800F0 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x1800820A0 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800BEFC0 (StrCatChainW.c)
 *     StrStrNIW @ 0x1800BF4C0 (StrStrNIW.c)
 *     StrStrNW @ 0x1800BF570 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800C09D4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C0AF8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800C13C0 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D3374 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathQuoteSpacesW @ 0x1800D34A0 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800D35F0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D3720 (PathRenameExtensionW.c)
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
