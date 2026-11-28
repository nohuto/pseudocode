/*
 * XREFs of SetupSystemLocaleHashNode @ 0x18000FCC0
 * Callers:
 *     GetSystemDefaultLangID @ 0x18000D2A0 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x18000D570 (GetSystemDefaultLCID.c)
 *     LCIDToLocaleName @ 0x180019700 (LCIDToLocaleName.c)
 *     GetCalendarInfoEx @ 0x18001B6F0 (GetCalendarInfoEx.c)
 *     LCMapStringW @ 0x18001BAE0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     GetLocaleInfoW @ 0x18001D180 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x18001E7A0 (GetLocaleInfoEx.c)
 *     GetUserDefaultLCID @ 0x180021140 (GetUserDefaultLCID.c)
 *     lstrcmpW @ 0x1800217F0 (lstrcmpW.c)
 *     GetSortNode @ 0x180021B70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180021E60 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800220E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022310 (CompareStringW.c)
 *     GetStringTypeExW @ 0x180022640 (GetStringTypeExW.c)
 *     GetSystemLocaleHashNode @ 0x180022910 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     SortCompareString @ 0x1800256C0 (SortCompareString.c)
 *     Internal_EnumUILanguages @ 0x18003F930 (Internal_EnumUILanguages.c)
 *     SortFindString @ 0x18004D030 (SortFindString.c)
 *     SetThreadLocale @ 0x1800620B0 (SetThreadLocale.c)
 *     NlsUpdateSystemLocale @ 0x1800CB5E0 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800CD8D0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800CDBA0 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800CDEB0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x180011B90 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x1800199A4 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  __int64 NamedLocaleHashNode; // rax

  if ( !BasepIsSecureProcess && (!gpSysLocHashN || a1) )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN || a1 )
    {
      if ( a1 )
        NtQueryDefaultLocale(0, &gSystemLocale);
      gpSysLocHashN = FindLocaleHashNode(gSystemLocale);
      if ( !gpSysLocHashN )
      {
        gpSysLocHashN = MakeLocHashNode();
        if ( !gpSysLocHashN )
        {
          NamedLocaleHashNode = MakeNamedLocaleHashNode(L"en-US");
          if ( !NamedLocaleHashNode )
            NamedLocaleHashNode = gpInvLocHashN;
          gpSysLocHashN = NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}
