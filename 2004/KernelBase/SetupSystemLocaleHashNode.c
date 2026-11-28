/*
 * XREFs of SetupSystemLocaleHashNode @ 0x18000FD80
 * Callers:
 *     GetSystemDefaultLangID @ 0x18000D360 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x18000D630 (GetSystemDefaultLCID.c)
 *     LCIDToLocaleName @ 0x1800197F0 (LCIDToLocaleName.c)
 *     GetCalendarInfoEx @ 0x18001B800 (GetCalendarInfoEx.c)
 *     LCMapStringW @ 0x18001BBF0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     GetLocaleInfoW @ 0x18001D290 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x18001EBA0 (GetLocaleInfoEx.c)
 *     GetUserDefaultLCID @ 0x180021540 (GetUserDefaultLCID.c)
 *     lstrcmpW @ 0x180021BF0 (lstrcmpW.c)
 *     GetSortNode @ 0x180021F70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180022260 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800224E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022710 (CompareStringW.c)
 *     GetStringTypeExW @ 0x180022A40 (GetStringTypeExW.c)
 *     GetSystemLocaleHashNode @ 0x180022D10 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 *     SortCompareString @ 0x180025AC0 (SortCompareString.c)
 *     Internal_EnumUILanguages @ 0x18003FD40 (Internal_EnumUILanguages.c)
 *     SortFindString @ 0x18004D5E0 (SortFindString.c)
 *     SetThreadLocale @ 0x180062670 (SetThreadLocale.c)
 *     NlsUpdateSystemLocale @ 0x1800CB600 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800CD8F0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800CDBC0 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800CDED0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x180011C50 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x180019A94 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180033C54 (MakeNamedLocaleHashNode.c)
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
