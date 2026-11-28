/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BA0B8
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BA208 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMira.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@SA_NXZ @ 0x1800BA26C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMirac.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180013BFC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180039A7C (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800BA180 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReco.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetCachedFeatureEnabledState(
        bool isEnabledByDefaultOverride)
{
  unsigned int v1; // ebx
  char v2; // si
  wil_details_CachedFeatureEnabledState CurrentFeatureEnabledState; // eax
  int v4; // edi
  __int64 (__fastcall *v5)(wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v6; // r8
  wil_details_CachedHasNotificationState hasNotificationState; // [rsp+30h] [rbp+8h] BYREF
  int hasVariantConfiguration; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(hasNotificationState) = isEnabledByDefaultOverride;
  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetFeaturePropertyCache'::`2'::data.cache & 3;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetFeaturePropertyCache'::`2'::data.cache & 3) != 0 )
  {
    v2 = 0;
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) != 0 )
      return v1;
  }
  else
  {
    v2 = 1;
  }
  hasNotificationState = wil_details_CachedHasNotificationState_Unknown;
  CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetCurrentFeatureEnabledState(
                                 isEnabledByDefaultOverride,
                                 &hasNotificationState,
                                 &hasVariantConfiguration);
  v4 = (*(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetFeaturePropertyCache'::`2'::data.cache >> 2) & 1;
  if ( v2 )
  {
    v4 = hasVariantConfiguration;
    v1 = CurrentFeatureEnabledState;
  }
  wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
    (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetFeaturePropertyCache'::`2'::data,
    wil_FeatureChangeTime_OnReboot);
  if ( v2 )
  {
    v5 = wil_details_SetEnabledAndHasNotificationStateCallback;
    v6 = v1 | (unsigned int)(v4 << 16) | (unsigned __int64)(unsigned int)(hasNotificationState << 8);
  }
  else
  {
    v6 = hasNotificationState;
    v5 = (__int64 (__fastcall *)(wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
  }
  wil_details_ModifyFeatureData(
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetFeaturePropertyCache'::`2'::data,
    (int (__fastcall *)(wil_details_FeaturePropertyCache *, void *))v5,
    (void *)v6);
  return v1;
}
