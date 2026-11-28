/*
 * XREFs of lstrlenW @ 0x180039F70
 * Callers:
 *     StrRChrIW @ 0x180001B60 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002450 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180023628 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180025DDC (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     StrDupW @ 0x180037100 (StrDupW.c)
 *     StrStrW @ 0x1800371E0 (StrStrW.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800377D0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038C84 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18003920C (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800392E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ParseURLW @ 0x180039920 (ParseURLW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180039AE0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     PathFindExtensionW @ 0x180051F80 (PathFindExtensionW.c)
 *     StrTrimW @ 0x18005CFD0 (StrTrimW.c)
 *     PathParseIconLocationW @ 0x180064370 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180064420 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180064490 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x1800691B0 (PathIsPrefixW.c)
 *     StrRChrW @ 0x18006ADC0 (StrRChrW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18006E638 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrRStrIW @ 0x18007D4C0 (StrRStrIW.c)
 *     PathStripPathW @ 0x18007EF70 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x180080C80 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800BDBC0 (StrCatChainW.c)
 *     StrStrNIW @ 0x1800BE0C0 (StrStrNIW.c)
 *     StrStrNW @ 0x1800BE170 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800BF924 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800BFA48 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800C0310 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D25B0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathQuoteSpacesW @ 0x1800D26D0 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800D2820 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D2950 (PathRenameExtensionW.c)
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
