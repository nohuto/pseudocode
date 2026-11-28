/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ @ 0x1800C3E00
 * Callers:
 *     ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800839A4 (--$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x1800C6BD8 (-RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800C37E8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@CA-.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800C3C60 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@CAX_NW4Repo.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::ReportUsageToService(v2, v3, v4);
  return v1;
}
