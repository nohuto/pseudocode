/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x18013A44C
 * Callers:
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Variant_AutoGameMode@@W4VariantReportingKind@2@_K@Z @ 0x180184958 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Va.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_K@Z @ 0x1801849C0 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_K@Z @ 0x180184A28 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@C.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_K@Z @ 0x18025F9F4 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1801288EC (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 */

void __fastcall wil_details_FeaturePropertyCache_ReportVariantUsageToService(
        wil_details_FeatureVariantPropertyCache *cache,
        unsigned int featureId,
        const FEATURE_LOGGED_TRAITS *traits,
        int enabled,
        unsigned __int8 variant,
        wil_VariantReportingKind kindParam)
{
  wil_details_ServiceReportingKind v9; // r8d
  int v10; // r8d
  unsigned int payloadId; // r9d

  switch ( kindParam )
  {
    case wil_VariantReportingKind_None:
      return;
    case wil_VariantReportingKind_UniqueUsage:
      v10 = enabled != 0 ? 448 : 384;
      goto LABEL_7;
    case wil_VariantReportingKind_DeviceUsage:
      v10 = enabled != 0 ? 320 : 256;
LABEL_7:
      v9 = variant + v10;
      goto LABEL_8;
  }
  v9 = wil_details_ServiceReportingKind_None;
LABEL_8:
  if ( variant )
    payloadId = cache->payloadId;
  else
    payloadId = 0;
  if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(
                       (wil_details_FeaturePropertyCache *)cache,
                       featureId,
                       v9,
                       payloadId) )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(featureId, traits, 0LL, enabled, 0LL, &kindParam, variant, 1uLL);
  }
}
