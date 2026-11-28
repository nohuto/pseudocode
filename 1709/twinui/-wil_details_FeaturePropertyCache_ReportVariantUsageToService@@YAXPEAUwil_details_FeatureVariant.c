/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x180182EE8
 * Callers:
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_K@Z @ 0x1801D1118 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_K@Z @ 0x1801D1174 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x180176A18 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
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
  unsigned int payloadId; // r9d

  kindParam = wil_VariantReportingKind_DeviceUsage;
  v9 = variant + (enabled != 0 ? 320 : 256);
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
