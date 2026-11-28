/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180013018
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180012F64 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CA.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ApplicationContent@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001349C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ApplicationContent@@@wil@@CAX_NW4Rep.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetCurrentFeatureEnabledState(
        bool hasNotificationState,
        wil_details_CachedHasNotificationState *hasVariantConfig,
        unsigned int *isEnabledByDefaultOverride)
{
  FEATURE_ENABLED_STATE (__fastcall *v3)(unsigned int, FEATURE_CHANGE_TIME); // rax
  FEATURE_ENABLED_STATE v5; // edx
  wil_details_CachedHasNotificationState v7; // ecx
  wil::ReportingKind v8; // edx
  bool v9; // al

  v3 = g_wil_details_internalGetFeatureEnabledState;
  v5 = FEATURE_ENABLED_STATE_DEFAULT;
  if ( g_wil_details_internalGetFeatureEnabledState || (v3 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
    v5 = v3(16095113u, FEATURE_CHANGE_TIME_READ);
  v7 = ((v5 & 0x80u) != 0) + 1;
  *isEnabledByDefaultOverride = ((unsigned int)v5 >> 6) & 1;
  *hasVariantConfig = v7;
  v8 = v5 & 0xFFFFFF3F;
  if ( v8 )
    v9 = v8 == ForceExceptions;
  else
    v9 = 1;
  if ( !v9 )
    return 1LL;
  wil::Feature<__WilFeatureTraits_Feature_ApplicationContent>::ReportUsageToService(
    v7,
    v8,
    (unsigned __int64)isEnabledByDefaultOverride);
  return 2LL;
}
