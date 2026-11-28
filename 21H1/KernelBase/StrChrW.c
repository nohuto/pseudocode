/*
 * XREFs of StrChrW @ 0x180025680
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180014FF0 (SHLoadIndirectStringInternal.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800254A4 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrCSpnW @ 0x180025500 (StrCSpnW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x1800255B8 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     StrStrW @ 0x1800260D0 (StrStrW.c)
 *     PathIsUNCServerW @ 0x18004A650 (PathIsUNCServerW.c)
 *     PathIsUNCServerShareW @ 0x18004A690 (PathIsUNCServerShareW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004A9D4 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18004C3E4 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     StrTrimW @ 0x1800626A0 (StrTrimW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18006FBA0 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180073240 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathFindNextComponentW @ 0x18007F420 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800C79F4 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800D9330 (PathQuoteSpacesW.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  WCHAR v2; // ax

  if ( !pszStart )
    return 0LL;
  v2 = *pszStart;
  if ( !*pszStart )
    return 0LL;
  while ( v2 != wMatch )
  {
    v2 = pszStart[1];
    ++pszStart;
    if ( !v2 )
      return 0LL;
  }
  return (PWSTR)pszStart;
}
