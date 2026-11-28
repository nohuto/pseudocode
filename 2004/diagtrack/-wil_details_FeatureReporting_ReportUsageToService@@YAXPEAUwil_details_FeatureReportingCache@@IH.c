/*
 * XREFs of ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18018C090
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AzureFeaturesAndPolicies@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18018A6D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AzureFeaturesAndPolicies@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18018A758 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@details@wi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HomeHub@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801903E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HomeHub@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18019FD6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@details@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32314570@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18023F87C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_3231.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802A70A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 * Callees:
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x180114240 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18018C12C (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCac.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        const struct FEATURE_LOGGED_TRAITS *a5,
        int a6,
        int a7)
{
  int v9; // eax
  unsigned int v10; // r10d
  unsigned int v11; // r11d

  if ( a7 )
  {
    v9 = wil_details_MapReportingKind(a7, a6);
    if ( (unsigned int)wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, v11, v10, v9) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(a2, a5, 0LL, a6, (const enum wil_ReportingKind *)&a7, 0LL, 0, 1uLL);
    }
  }
}
