/*
 * XREFs of GetSystemLocaleHashNode @ 0x180039464
 * Callers:
 *     SortCompareString @ 0x180030630 (SortCompareString.c)
 *     ResolveLocaleName @ 0x180031B40 (ResolveLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x180035DE0 (GetCalendarInfoEx.c)
 *     GetLocaleInfoW @ 0x1800369D0 (GetLocaleInfoW.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x180039860 (GetLocaleInfoEx.c)
 *     LCIDToLocaleName @ 0x18003D550 (LCIDToLocaleName.c)
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
 *     GetStringTypeExW @ 0x180056D30 (GetStringTypeExW.c)
 *     SortFindString @ 0x180059530 (SortFindString.c)
 *     SetThreadLocale @ 0x18005D2B0 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x18007FCC0 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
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
