/*
 * XREFs of ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x140001328
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x140001270 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestric.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x140060E80 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@.c)
 * Callees:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x140001370 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x14004CEE0 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 */

enum FEATURE_ENABLED_STATE __fastcall wil::details::WilApi_GetFeatureEnabledState(
        unsigned __int64 this,
        __int64 a2,
        __int64 a3)
{
  enum FEATURE_ENABLED_STATE (*v3)(unsigned int, enum FEATURE_CHANGE_TIME); // rax
  unsigned int v4; // edi
  unsigned int v5; // ebx
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = g_wil_details_internalGetFeatureEnabledState;
  v4 = a2;
  v5 = this;
  if ( g_wil_details_internalGetFeatureEnabledState )
  {
    this = (unsigned int)this;
    if ( (char *)g_wil_details_internalGetFeatureEnabledState == (char *)wil::details::WilApiImpl_GetFeatureEnabledState )
      return wil::details::WilApiImpl_GetFeatureEnabledState(
               (wil::details *)(unsigned int)this,
               a2,
               (enum FEATURE_CHANGE_TIME)a3);
    return ((unsigned int (__fastcall *)(unsigned __int64, __int64, __int64))v3)(this, a2, a3);
  }
  if ( !g_wil_details_apiGetFeatureEnabledState )
    return 0;
  if ( !(unsigned int)wil_HasFeatureTestState(this, (enum wil_FeatureEnabledState *)&v7) )
  {
    v3 = g_wil_details_apiGetFeatureEnabledState;
    a2 = v4;
    this = v5;
    return ((unsigned int (__fastcall *)(unsigned __int64, __int64, __int64))v3)(this, a2, a3);
  }
  return v7;
}
