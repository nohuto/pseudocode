/*
 * XREFs of GetSystemLocaleHashNode @ 0x18003E9E4
 * Callers:
 *     ResolveLocaleName @ 0x1800180F0 (ResolveLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x18003A178 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetStringTypeExW @ 0x18003AC80 (GetStringTypeExW.c)
 *     GetCalendarInfoEx @ 0x18003B4F0 (GetCalendarInfoEx.c)
 *     GetLocaleInfoW @ 0x18003BFA0 (GetLocaleInfoW.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C490 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C770 (StrStrIW.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DC40 (CompareStringW.c)
 *     LCMapStringW @ 0x18003DE90 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x18003EF20 (GetLocaleInfoEx.c)
 *     LCIDToLocaleName @ 0x1800425C0 (LCIDToLocaleName.c)
 *     SortCompareString @ 0x1800428E0 (SortCompareString.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 *     SortFindString @ 0x1800521F0 (SortFindString.c)
 *     SetThreadLocale @ 0x180064560 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x18007EFC0 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180012E58 (SetupSystemLocaleHashNode.c)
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
