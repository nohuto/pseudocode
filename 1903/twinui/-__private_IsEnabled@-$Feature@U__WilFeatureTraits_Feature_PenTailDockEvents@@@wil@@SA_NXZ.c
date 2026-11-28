/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ @ 0x1800BF700
 * Callers:
 *     ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003F694 (--$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x1800C2528 (-RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BF0E8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@CA-.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BF560 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@CAX_NW4Repo.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::__private_IsEnabled(bool a1)
{
  bool v1; // bl
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::GetCachedFeatureEnabledState(a1) == 2;
  wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::ReportUsageToService(v1, v2, v3);
  return v1;
}
