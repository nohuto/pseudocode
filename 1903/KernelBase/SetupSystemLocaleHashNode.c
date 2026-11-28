/*
 * XREFs of SetupSystemLocaleHashNode @ 0x180012E68
 * Callers:
 *     GetSystemDefaultLangID @ 0x1800105F0 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x1800106D0 (GetSystemDefaultLCID.c)
 *     Internal_EnumUILanguages @ 0x180010A70 (Internal_EnumUILanguages.c)
 *     GetLocaleInfoW @ 0x18003BB30 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     LCMapStringW @ 0x18003DDC0 (LCMapStringW.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x180042770 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x180063DA0 (SetThreadLocale.c)
 *     NlsUpdateSystemLocale @ 0x1800C40A0 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800C6740 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800C6A10 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800C6D20 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x180015270 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x180042A10 (FindLocaleHashNode.c)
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
