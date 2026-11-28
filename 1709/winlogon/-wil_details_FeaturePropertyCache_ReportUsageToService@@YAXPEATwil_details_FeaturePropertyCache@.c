/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x140002020
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140001FCC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140029020 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x140001D10 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1400020B8 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil_details_FeaturePropertyCache_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned int v7; // edi
  enum wil_VariantReportingKind *v8; // [rsp+30h] [rbp-28h]

  LODWORD(a5) = 3;
  v7 = a2;
  if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(a1, a2, a4 != 0 ? 2 : 6)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v8) = 0;
    if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      wil::details::FeatureLoggingHook(
        (wil::details *)v7,
        a3,
        0LL,
        (const struct FEATURE_ERROR *)a4,
        (int *)&a5,
        0LL,
        v8,
        1);
    else
      g_wil_details_pfnFeatureLoggingHook(
        v7,
        (const struct FEATURE_LOGGED_TRAITS *)a3,
        0LL,
        a4,
        (const enum wil_ReportingKind *)&a5,
        0LL,
        0,
        1uLL);
  }
}
