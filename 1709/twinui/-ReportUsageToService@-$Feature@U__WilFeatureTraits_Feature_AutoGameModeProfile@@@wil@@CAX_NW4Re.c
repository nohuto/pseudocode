/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801D1060
 * Callers:
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x1801CED18 (-GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801CE80C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@C.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 3;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetFeaturePropertyCache'::`2'::data,
    0xB1C4D5u,
    &loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage);
}
