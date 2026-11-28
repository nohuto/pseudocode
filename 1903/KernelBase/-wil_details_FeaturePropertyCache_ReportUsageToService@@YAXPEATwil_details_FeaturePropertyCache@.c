/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005F4A4
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005F0C4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CAX_NW4Repo.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005F3F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CAX_NW4Repo.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005F44C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILPr.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18008EEBC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@CAX_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EB09C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CAX_NW4Repo.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18005F504 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil_details_FeaturePropertyCache_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        int a4,
        int a5)
{
  unsigned int v7; // edi

  a5 = 3;
  v7 = a2;
  if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(a1, a2, a4 != 0 ? 2 : 6) )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(v7, a3, 0LL, a4, (const enum wil_ReportingKind *)&a5, 0LL, 0, 1uLL);
  }
}
