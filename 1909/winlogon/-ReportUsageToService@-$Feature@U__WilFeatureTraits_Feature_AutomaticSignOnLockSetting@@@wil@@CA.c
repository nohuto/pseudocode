/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14007B990
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140027590 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x14006ED08 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14007B490 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // [rsp+20h] [rbp-18h]
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data,
    0xA9BD6Fu,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    v3);
}
