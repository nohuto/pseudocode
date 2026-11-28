/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800138A4
 * Callers:
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180012A9C (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180013904 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@wil@.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  unsigned __int64 v3; // [rsp+28h] [rbp-10h]
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v4) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v4) = 3;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::GetFeaturePropertyCache'::`2'::data,
    0x81AA4Au,
    &loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage,
    v3);
}
