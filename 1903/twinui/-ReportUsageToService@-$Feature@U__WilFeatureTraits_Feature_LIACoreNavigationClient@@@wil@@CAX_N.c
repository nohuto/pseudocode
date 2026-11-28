/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180421B8C
 * Callers:
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180421D90 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180421EF0 (-v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180421660 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wi.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 3;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetFeaturePropertyCache'::`2'::data,
    0xC935C5u,
    &loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage);
}
