/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_19H2_Enablement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800BF278
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_19H2_Enablement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BEF58 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_19H2_Enablement@@@wil@@CA-AW.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_19H2_Rollback@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800BF6D8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_19H2_Rollback@@@wil@@SA_NW4ReportingK.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_19H2_Enablement>::GetCurrentFeatureEnabledState(
        bool hasNotificationState,
        wil::ReportingKind *hasVariantConfig,
        unsigned int *isEnabledByDefaultOverride)
{
  FEATURE_ENABLED_STATE (__fastcall *v3)(unsigned int, FEATURE_CHANGE_TIME); // rax
  FEATURE_ENABLED_STATE v6; // edx
  wil::ReportingKind v7; // ecx

  v3 = g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState || (v3 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
    v6 = v3(20455539u, FEATURE_CHANGE_TIME_REBOOT);
  else
    v6 = FEATURE_ENABLED_STATE_DEFAULT;
  v7 = ((v6 & 0x80u) != 0) + 1;
  *isEnabledByDefaultOverride = ((unsigned int)v6 >> 6) & 1;
  *hasVariantConfig = v7;
  if ( (v6 & 0xFFFFFF3F) == 2 )
    return 3 - (unsigned int)wil::Feature<__WilFeatureTraits_Feature_19H2_Rollback>::__private_IsEnabled(v7);
  else
    return 1LL;
}
