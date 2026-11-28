/*
 * XREFs of StrChrW @ 0x18000E940
 * Callers:
 *     PathFindNextComponentW @ 0x180004F20 (PathFindNextComponentW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000C0D4 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrTrimW @ 0x18000DB10 (StrTrimW.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000E6F4 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x18000E750 (StrStrW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18000E808 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     StrCSpnW @ 0x18000E8D0 (StrCSpnW.c)
 *     SHLoadIndirectStringInternal @ 0x18001A1F0 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18001D988 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     PathIsUNCServerShareW @ 0x18006B890 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18006BB70 (PathIsUNCServerW.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18006F4CC (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800AA894 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800BE070 (PathQuoteSpacesW.c)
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
