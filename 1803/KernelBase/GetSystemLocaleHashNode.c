/*
 * XREFs of GetSystemLocaleHashNode @ 0x180011EB4
 * Callers:
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x18000EB20 (ResolveLocaleName.c)
 *     LCIDToLocaleName @ 0x18000F4A0 (LCIDToLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x1800105E0 (FindNamedLocaleHashNode.c)
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     SortFindString @ 0x180011BC0 (SortFindString.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     SortCompareString @ 0x1800130E0 (SortCompareString.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringW @ 0x180013940 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     GetSystemDefaultLocaleName @ 0x180043920 (GetSystemDefaultLocaleName.c)
 *     GetStringTypeExW @ 0x180046C70 (GetStringTypeExW.c)
 *     GetCalendarInfoEx @ 0x180052280 (GetCalendarInfoEx.c)
 *     SetThreadLocale @ 0x1800559B0 (SetThreadLocale.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    return gpSysLocHashN;
  }
  return result;
}
