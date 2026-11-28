/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803C987C
 * Callers:
 *     _lambda_64533412fd34a396319fc786cc8eb40f_::operator() @ 0x1803C7814 (_lambda_64533412fd34a396319fc786cc8eb40f_--operator().c)
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C9CF0 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803C87D0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CA.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetCachedFeatureEnabledState(a1);
  v4 = 9;
  LOBYTE(v3) = 3;
  v5 = v3;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetFeaturePropertyCache'::`2'::data,
    0x6AEDF7u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1,
    a2,
    1uLL);
}
