/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180244D34
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180244820 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800A6858 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180244368 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@w.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  int v4; // [rsp+58h] [rbp+20h] BYREF
  __int16 v5; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v3) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v3) = 0;
  v4 = 0;
  v5 = v3;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::GetFeaturePropertyCache'::`2'::data,
    9679557LL,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    0,
    3);
}
