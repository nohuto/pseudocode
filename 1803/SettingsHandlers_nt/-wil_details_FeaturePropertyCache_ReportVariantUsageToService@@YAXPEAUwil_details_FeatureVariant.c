/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x180151B98
 * Callers:
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CAX_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_K@Z @ 0x180147E0C (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImpro.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1800B5408 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 */

void __fastcall wil_details_FeaturePropertyCache_ReportVariantUsageToService(
        union wil_details_FeaturePropertyCache *a1,
        unsigned int a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        int a4,
        unsigned __int8 a5,
        int a6)
{
  unsigned int v9; // r8d
  int v10; // r8d

  switch ( a6 )
  {
    case 0:
      return;
    case 1:
      v10 = a4 != 0 ? 448 : 384;
      break;
    case 2:
      v10 = a4 != 0 ? 320 : 256;
      break;
    default:
      v9 = 255;
      goto LABEL_8;
  }
  v9 = a5 + v10;
LABEL_8:
  if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(a1, a2, v9) )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(a2, a3, 0LL, a4, 0LL, (const enum wil_VariantReportingKind *)&a6, a5, 1uLL);
  }
}
