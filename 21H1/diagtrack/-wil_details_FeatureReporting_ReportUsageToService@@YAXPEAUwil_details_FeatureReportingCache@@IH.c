/*
 * XREFs of ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18017A1F0
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29782179@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801788A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29782179@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29816214@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801841EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29816214@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AzureFeaturesAndPolicies@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801914F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AzureFeaturesAndPolicies@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180191578 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@details@wi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HomeHub@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180196BF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HomeHub@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_25414772@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D415C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_254.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FC90C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802178E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFai.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_24538350@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802A375C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_24538350@@@details@wil@@QEAAX_N.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802A5CA4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 * Callees:
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x1801142F0 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18017A28C (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCac.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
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
