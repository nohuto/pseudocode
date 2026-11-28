/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800EAC70
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800EA930 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800EA644 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CA-AW4wi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EA9FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CAX_NW4Reporting.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_PinMigration>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_PinMigration>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_PinMigration>::ReportUsageToService(v2);
  return v1;
}
