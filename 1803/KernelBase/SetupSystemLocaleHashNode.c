/*
 * XREFs of SetupSystemLocaleHashNode @ 0x180018348
 * Callers:
 *     LCIDToLocaleName @ 0x18000F4A0 (LCIDToLocaleName.c)
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringW @ 0x180013940 (LCMapStringW.c)
 *     SetThreadLocale @ 0x1800559B0 (SetThreadLocale.c)
 *     Internal_EnumUILanguages @ 0x180060440 (Internal_EnumUILanguages.c)
 *     GetSystemDefaultLCID @ 0x180068C00 (GetSystemDefaultLCID.c)
 *     GetSystemDefaultLangID @ 0x180072330 (GetSystemDefaultLangID.c)
 *     NlsUpdateSystemLocale @ 0x1800AF230 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800B1250 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800B1500 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800B1820 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x1800145E0 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  unsigned int v2; // ecx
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
        gpSysLocHashN = MakeLocHashNode(v2);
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
