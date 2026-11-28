/*
 * XREFs of SetupSystemLocaleHashNode @ 0x1800505D4
 * Callers:
 *     LCIDToLocaleName @ 0x18001AE60 (LCIDToLocaleName.c)
 *     GetCalendarInfoEx @ 0x18001CE70 (GetCalendarInfoEx.c)
 *     LCMapStringW @ 0x18001D260 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     GetLocaleInfoW @ 0x18001E900 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x180020210 (GetLocaleInfoEx.c)
 *     GetUserDefaultLCID @ 0x180022BB0 (GetUserDefaultLCID.c)
 *     lstrcmpW @ 0x180023260 (lstrcmpW.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     GetStringTypeExW @ 0x1800240B0 (GetStringTypeExW.c)
 *     GetSystemLocaleHashNode @ 0x180024380 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     SortCompareString @ 0x180027130 (SortCompareString.c)
 *     GetSystemDefaultLCID @ 0x18004D3E0 (GetSystemDefaultLCID.c)
 *     Internal_EnumUILanguages @ 0x18004F820 (Internal_EnumUILanguages.c)
 *     GetSystemDefaultLangID @ 0x180050C40 (GetSystemDefaultLangID.c)
 *     SortFindString @ 0x180052600 (SortFindString.c)
 *     SetThreadLocale @ 0x180054FF0 (SetThreadLocale.c)
 *     NlsUpdateSystemLocale @ 0x1800EDF40 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800F0230 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800F0500 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800F0810 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x180018234 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x18001B104 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  unsigned int v2; // ecx
  unsigned int *NamedLocaleHashNode; // rax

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
        gpSysLocHashN = MakeLocHashNode(v2);
        if ( !gpSysLocHashN )
        {
          NamedLocaleHashNode = MakeNamedLocaleHashNode(L"en-US", 0);
          if ( !NamedLocaleHashNode )
            NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
          gpSysLocHashN = (__int64)NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}
