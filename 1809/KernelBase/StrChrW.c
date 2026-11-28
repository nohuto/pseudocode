/*
 * XREFs of StrChrW @ 0x180032FB0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800134D0 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180015AF0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     StrTrimW @ 0x180030BA0 (StrTrimW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180031950 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x180031E40 (StrStrW.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032DD4 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrCSpnW @ 0x180032E30 (StrCSpnW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180032EE4 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800572B0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     PathIsUNCServerShareW @ 0x180078940 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x180078B60 (PathIsUNCServerW.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x180078F68 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     PathFindNextComponentW @ 0x1800820A0 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800C13C0 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800D34A0 (PathQuoteSpacesW.c)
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
