/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CB8AC
 * Callers:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180068748 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1800CB964 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x1800CBA2C (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 */

void __fastcall wil_details_FeaturePropertyCache_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        const struct FEATURE_LOGGED_TRAITS *a3)
{
  unsigned int v4; // eax
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = 3;
  v4 = wil_details_MapReportingKind(3LL, a2, a3, a1);
  v5 = (int)v4;
  if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(v7, v6, v4)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    g_wil_details_pfnFeatureLoggingHook(0x9B19E6u, a3, 0LL, 0, (const enum wil_ReportingKind *)&v8, 0LL, 0, 1uLL);
  }
  if ( g_wil_details_queueBackgroundSRUMUsageReporting && (!(_DWORD)v5 || (int)v5 >= 100 && v5 < 0x96) )
    g_wil_details_queueBackgroundSRUMUsageReporting(0x9B19E6u, v5, 1u);
}
