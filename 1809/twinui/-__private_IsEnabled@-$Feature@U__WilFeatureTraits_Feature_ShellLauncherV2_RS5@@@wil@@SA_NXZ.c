/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_ShellLauncherV2_RS5@@@wil@@SA_NXZ @ 0x1800A8824
 * Callers:
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x1800A8334 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ShellLauncherV2_RS5@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800A81F4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ShellLauncherV2_RS5@@@wil@@C.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ShellLauncherV2_RS5@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800A83A0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ShellLauncherV2_RS5@@@wil@@CAX_NW4Re.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_ShellLauncherV2_RS5>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_ShellLauncherV2_RS5>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_ShellLauncherV2_RS5>::ReportUsageToService(v2, v3, v4);
  return v1;
}
