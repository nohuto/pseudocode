/*
 * XREFs of StrChrW @ 0x1800270F0
 * Callers:
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180026F14 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrCSpnW @ 0x180026F70 (StrCSpnW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180027028 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     StrStrW @ 0x180027B50 (StrStrW.c)
 *     StrTrimW @ 0x1800284E0 (StrTrimW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180028D9C (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180029D50 (SHLoadIndirectStringInternal.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CBC8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18007A0A0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathIsUNCServerShareW @ 0x18007E4E0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18007E900 (PathIsUNCServerW.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x180083518 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     PathFindNextComponentW @ 0x180086F00 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E9C74 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800FBC90 (PathQuoteSpacesW.c)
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
