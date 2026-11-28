/*
 * XREFs of SetupSystemLocaleHashNode @ 0x180012E58
 * Callers:
 *     GetSystemDefaultLangID @ 0x1800105E0 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x1800106C0 (GetSystemDefaultLCID.c)
 *     Internal_EnumUILanguages @ 0x180010A60 (Internal_EnumUILanguages.c)
 *     GetLocaleInfoW @ 0x18003BFA0 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     LCMapStringW @ 0x18003DE90 (LCMapStringW.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x1800425C0 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x180064560 (SetThreadLocale.c)
 *     NlsUpdateSystemLocale @ 0x1800C3B80 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800C6220 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800C64F0 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800C6800 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x180015260 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x180042860 (FindLocaleHashNode.c)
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
