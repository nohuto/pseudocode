/*
 * XREFs of SetupSystemLocaleHashNode @ 0x18003F020
 * Callers:
 *     GetLocaleInfoW @ 0x1800369D0 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x18003D550 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x18005D2B0 (SetThreadLocale.c)
 *     Internal_EnumUILanguages @ 0x180067710 (Internal_EnumUILanguages.c)
 *     GetSystemDefaultLCID @ 0x18006BA90 (GetSystemDefaultLCID.c)
 *     GetSystemDefaultLangID @ 0x180081F70 (GetSystemDefaultLangID.c)
 *     NlsUpdateSystemLocale @ 0x1800C5600 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800C7BB0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800C7E80 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800C81A0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x18001D194 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x18003D7F0 (FindLocaleHashNode.c)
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
          NamedLocaleHashNode = MakeNamedLocaleHashNode((char *)L"en-US", 0);
          if ( !NamedLocaleHashNode )
            NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
          gpSysLocHashN = (__int64)NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}
