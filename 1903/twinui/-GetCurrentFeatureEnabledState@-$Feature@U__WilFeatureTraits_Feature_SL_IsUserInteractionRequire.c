/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequiredForDismissalSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800C4BF0
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequiredForDismissalSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800C4940 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequired.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800BCD44 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_SL_IsUserInteractionRequiredForDismissalSoftLandingMetadata>::GetCurrentFeatureEnabledState(
        bool hasNotificationState,
        wil_details_CachedHasNotificationState *hasVariantConfig,
        unsigned int *isEnabledByDefaultOverride)
{
  FEATURE_ENABLED_STATE (__fastcall *v3)(unsigned int, FEATURE_CHANGE_TIME); // rax
  FEATURE_ENABLED_STATE v6; // edx
  wil_details_CachedHasNotificationState v7; // ecx
  unsigned int v8; // edx
  bool v9; // al

  v3 = g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState || (v3 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
    v6 = v3(22136797u, FEATURE_CHANGE_TIME_MODULE_RELOAD);
  else
    v6 = FEATURE_ENABLED_STATE_DEFAULT;
  v7 = ((v6 & 0x80u) != 0) + 1;
  *isEnabledByDefaultOverride = ((unsigned int)v6 >> 6) & 1;
  *hasVariantConfig = v7;
  v8 = v6 & 0xFFFFFF3F;
  if ( v8 )
    v9 = v8 == 2;
  else
    v9 = 1;
  if ( v9 )
    return 3 - (unsigned int)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v7);
  else
    return 1LL;
}
