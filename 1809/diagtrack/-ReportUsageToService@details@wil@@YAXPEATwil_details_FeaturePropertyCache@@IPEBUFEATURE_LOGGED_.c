/*
 * XREFs of ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001419C
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180014138 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@CAX_NW4Re.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009BEC4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802619EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18001422C (-ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x1800693F0 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 */

void __fastcall wil::details::ReportUsageToService(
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
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(v9, a2, v8) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(a2, a3, 0LL, a4, (const enum wil_ReportingKind *)&a5, 0LL, 0, 1uLL);
    }
  }
}
