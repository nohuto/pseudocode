/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x14003D394
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14003C528 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14003C574 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x14003D458 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x14003D518 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 */

void __fastcall wil_details_FeaturePropertyCache_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        const struct FEATURE_LOGGED_TRAITS *a3)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned __int64 v6; // rbx
  __int64 v7; // r9
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  v8 = 3;
  v5 = wil_details_MapReportingKind(3LL, a2, a3, a1);
  v6 = (int)v5;
  if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(v7, v4, v5)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    g_wil_details_pfnFeatureLoggingHook(v4, a3, 0LL, 1, (const enum wil_ReportingKind *)&v8, 0LL, 0, 1uLL);
  }
  if ( g_wil_details_queueBackgroundSRUMUsageReporting && (!(_DWORD)v6 || (int)v6 >= 100 && v6 < 0x96) )
    g_wil_details_queueBackgroundSRUMUsageReporting(v4, v6, 1u);
}
