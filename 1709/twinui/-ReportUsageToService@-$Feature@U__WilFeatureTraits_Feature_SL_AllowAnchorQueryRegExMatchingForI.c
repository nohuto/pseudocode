/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FC310
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@wil@@SA_NXZ @ 0x1800FC438 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800FA6DC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatc.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind a2,
        unsigned __int64 kind)
{
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v4) = BYTE5(kind);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v4) = 2;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetFeaturePropertyCache'::`2'::data,
    0x166099Cu,
    &loggedTraits,
    enabled,
    wil_ReportingKind_DeviceUsage);
}
