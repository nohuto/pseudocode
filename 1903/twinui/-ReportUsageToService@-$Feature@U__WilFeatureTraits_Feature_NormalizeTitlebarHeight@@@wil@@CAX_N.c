/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801F9394
 * Callers:
 *     ?GetDefaultTitlebarHeightForDpi@@YAHH@Z @ 0x1801F92B0 (-GetDefaultTitlebarHeightForDpi@@YAHH@Z.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1801F93F4 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801FA570 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801F9164 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wi.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 1;
  *(_DWORD *)&loggedTraits.version = 1;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::GetFeaturePropertyCache'::`2'::data,
    0xFB294Cu,
    &loggedTraits,
    0,
    wil_ReportingKind_DeviceUsage);
}
