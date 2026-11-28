/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_19H2_Rollback@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800BF6D8
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_19H2_Enablement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800BF278 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_19H2_Enablement@@@wil@@CA-A.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_19H2_Rollback@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BF020 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_19H2_Rollback@@@wil@@CA-AW4w.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_19H2_Rollback@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BF500 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_19H2_Rollback@@@wil@@CAX_NW4Reportin.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_19H2_Rollback>::__private_IsEnabled(BOOL kind)
{
  bool v1; // bl
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_19H2_Rollback>::GetCachedFeatureEnabledState(kind) == 2;
  wil::Feature<__WilFeatureTraits_Feature_19H2_Rollback>::ReportUsageToService(v1, v2, v3);
  return v1;
}
