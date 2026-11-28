/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EAA3C
 * Callers:
 *     IsDeveloperModeEnabled @ 0x18005FAB0 (IsDeveloperModeEnabled.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005FC64 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800EA7C0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA-.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // [rsp+20h] [rbp-18h]
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data,
    17895887LL,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    v3);
}
