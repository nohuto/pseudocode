/*
 * XREFs of ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z @ 0x18041DA94
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18041D14C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041AD38 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4Repor.c)
 */

bool __fastcall ImmersiveContextMenuHelper::ShouldUseDarkTheme(
        BOOL icmoFlags,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  int BOOLWithREGSAM; // eax
  int v4; // ecx
  int systemUsesLightTheme; // [rsp+40h] [rbp+8h] BYREF

  if ( (icmoFlags & 8) == 0 )
    return 0;
  wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService(icmoFlags, a2, a3);
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"SystemUsesLightTheme",
                     0,
                     &systemUsesLightTheme);
  v4 = systemUsesLightTheme;
  if ( BOOLWithREGSAM < 0 )
    v4 = 0;
  return v4 == 0;
}
