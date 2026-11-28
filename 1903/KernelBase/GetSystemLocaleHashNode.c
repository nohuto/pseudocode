/*
 * XREFs of GetSystemLocaleHashNode @ 0x18003E914
 * Callers:
 *     ResolveLocaleName @ 0x180018100 (ResolveLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x180039F98 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x18003B080 (GetCalendarInfoEx.c)
 *     GetLocaleInfoW @ 0x18003BB30 (GetLocaleInfoW.c)
 *     SortFindString @ 0x18003BC70 (SortFindString.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     SortCompareString @ 0x18003C860 (SortCompareString.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     LCMapStringW @ 0x18003DDC0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x18003EE50 (GetLocaleInfoEx.c)
 *     GetStringTypeExW @ 0x180042140 (GetStringTypeExW.c)
 *     LCIDToLocaleName @ 0x180042770 (LCIDToLocaleName.c)
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
 *     SetThreadLocale @ 0x180063DA0 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x18007E660 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180012E68 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    return gpSysLocHashN;
  }
  return result;
}
