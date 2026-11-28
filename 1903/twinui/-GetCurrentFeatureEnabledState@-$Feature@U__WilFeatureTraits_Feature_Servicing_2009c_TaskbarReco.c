/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800BA180
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BA0B8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarRecon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetCurrentFeatureEnabledState(
        bool hasNotificationState,
        wil_details_CachedHasNotificationState *hasVariantConfig,
        unsigned int *isEnabledByDefaultOverride)
{
  FEATURE_ENABLED_STATE (__fastcall *v3)(unsigned int, FEATURE_CHANGE_TIME); // rax
  unsigned int v4; // r9d
  unsigned int v7; // r9d
  bool v8; // al

  v3 = g_wil_details_internalGetFeatureEnabledState;
  v4 = 0;
  if ( g_wil_details_internalGetFeatureEnabledState || (v3 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
    v4 = ((__int64 (__fastcall *)(__int64, __int64, unsigned int *, _QWORD))v3)(
           27689008LL,
           3LL,
           isEnabledByDefaultOverride,
           0LL);
  *isEnabledByDefaultOverride = (v4 >> 6) & 1;
  *hasVariantConfig = ((v4 & 0x80u) != 0) + 1;
  v7 = v4 & 0xFFFFFF3F;
  if ( v7 )
    v8 = v7 == 2;
  else
    v8 = 1;
  return (unsigned int)v8 + 1;
}
