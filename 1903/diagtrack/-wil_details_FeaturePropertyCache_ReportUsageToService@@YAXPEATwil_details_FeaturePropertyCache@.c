/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005A7B8
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_24203457@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800192B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotificatio.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001CDCC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_2955.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001DB94 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterW.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_25479876@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18002375C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_25479876@@@wil@@CAX_NW4Rep.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180059E2C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@CAX_NW4Re.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18007D194 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@wil@@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180087A54 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18028C838 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18005A848 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x18005A924 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 */

void __fastcall wil_details_FeaturePropertyCache_ReportUsageToService(
        __int64 a1,
        unsigned int a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v8; // eax
  __int64 v9; // r9

  if ( a5 )
  {
    v8 = wil_details_MapReportingKind(a5, a4, a3, a1);
    if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(v9, a2, v8) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(a2, a3, 0LL, a4, (const enum wil_ReportingKind *)&a5, 0LL, 0, 1uLL);
    }
  }
}
