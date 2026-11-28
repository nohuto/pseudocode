/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180014F54
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180013A14 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchToo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetCurrentFeatureEnabledState(
        bool hasNotificationState,
        wil_details_CachedHasNotificationState *hasVariantConfig,
        unsigned int *isEnabledByDefaultOverride)
{
  FEATURE_ENABLED_STATE (__fastcall *v3)(unsigned int, FEATURE_CHANGE_TIME); // rax
  FEATURE_ENABLED_STATE v5; // edx
  unsigned int v7; // edx
  __int64 result; // rax

  v3 = g_wil_details_internalGetFeatureEnabledState;
  v5 = FEATURE_ENABLED_STATE_DEFAULT;
  if ( g_wil_details_internalGetFeatureEnabledState || (v3 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
    v5 = v3(9032482u, FEATURE_CHANGE_TIME_READ);
  *isEnabledByDefaultOverride = ((unsigned int)v5 >> 6) & 1;
  *hasVariantConfig = ((v5 & 0x80u) != 0) + 1;
  v7 = v5 & 0xFFFFFF3F;
  if ( !v7 )
    return 1LL;
  result = 2LL;
  if ( v7 != 2 )
    return 1LL;
  return result;
}
