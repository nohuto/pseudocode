/*
 * XREFs of StrChrW @ 0x180037F00
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180016210 (SHLoadIndirectStringInternal.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236DC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     StrStrW @ 0x1800373C0 (StrStrW.c)
 *     StrCSpnW @ 0x180037DC0 (StrCSpnW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180037E30 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003826C (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18004FE90 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     StrTrimW @ 0x18005D790 (StrTrimW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18006EFC8 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathIsUNCServerShareW @ 0x1800775F0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x1800779C0 (PathIsUNCServerW.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18007C508 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     PathFindNextComponentW @ 0x1800815E0 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800BFDF0 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800D21B0 (PathQuoteSpacesW.c)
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
