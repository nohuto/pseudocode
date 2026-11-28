/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18044593C
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18043F88C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CA-AW4wil.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService(
        bool kind,
        wil::ReportingKind enabled,
        unsigned __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v4) = BYTE5(a3);
  v3 = enabled;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetCachedFeatureEnabledState(kind);
  LOBYTE(v4) = 3;
  *(_WORD *)&loggedTraits.stage = v4;
  *(_DWORD *)&loggedTraits.version = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetFeaturePropertyCache'::`2'::data,
    0xAD46C0u,
    &loggedTraits,
    1,
    (wil_ReportingKind)v3);
}
