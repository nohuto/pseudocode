/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BA208
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@SA_NXZ @ 0x1800BA26C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMirac.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BA0B8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarRecon.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind a2,
        unsigned __int64 kind)
{
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v4) = BYTE5(kind);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v4) = 2;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetFeaturePropertyCache'::`2'::data,
    0x1A68030u,
    &loggedTraits,
    enabled,
    wil_ReportingKind_DeviceUsage);
}
