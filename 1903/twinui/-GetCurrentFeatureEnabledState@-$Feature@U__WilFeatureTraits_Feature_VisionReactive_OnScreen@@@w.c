/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18036D2BC
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18036D170 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetCurrentFeatureEnabledState(
        bool hasNotificationState,
        wil_details_CachedHasNotificationState *hasVariantConfig,
        unsigned int *isEnabledByDefaultOverride)
{
  FEATURE_ENABLED_STATE (__fastcall *v3)(unsigned int, FEATURE_CHANGE_TIME); // rax
  FEATURE_ENABLED_STATE v6; // edx
  unsigned int v7; // edx
  __int64 result; // rax

  v3 = g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState || (v3 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
    v6 = v3(10980073u, FEATURE_CHANGE_TIME_MODULE_RELOAD);
  else
    v6 = FEATURE_ENABLED_STATE_DEFAULT;
  *isEnabledByDefaultOverride = ((unsigned int)v6 >> 6) & 1;
  *hasVariantConfig = ((v6 & 0x80u) != 0) + 1;
  v7 = v6 & 0xFFFFFF3F;
  if ( !v7 )
    return 1LL;
  result = 2LL;
  if ( v7 != 2 )
    return 1LL;
  return result;
}
