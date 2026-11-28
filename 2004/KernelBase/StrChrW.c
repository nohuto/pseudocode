/*
 * XREFs of StrChrW @ 0x180025A80
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800150E0 (SHLoadIndirectStringInternal.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800258A4 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrCSpnW @ 0x180025900 (StrCSpnW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x1800259B8 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     StrStrW @ 0x1800264E0 (StrStrW.c)
 *     PathIsUNCServerW @ 0x18004AC00 (PathIsUNCServerW.c)
 *     PathIsUNCServerShareW @ 0x18004AC40 (PathIsUNCServerShareW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004AF84 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18004C994 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     StrTrimW @ 0x180062C60 (StrTrimW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180070160 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180073800 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathFindNextComponentW @ 0x18007F9A0 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800C7A14 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800D9350 (PathQuoteSpacesW.c)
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
