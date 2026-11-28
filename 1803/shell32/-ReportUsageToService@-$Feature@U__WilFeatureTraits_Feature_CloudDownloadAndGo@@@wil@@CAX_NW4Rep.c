/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180362EE4
 * Callers:
 *     _lambda_565c3e478d05587109bf7d48609c6406_::operator() @ 0x18036106C (_lambda_565c3e478d05587109bf7d48609c6406_--operator().c)
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x180363310 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180361F60 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CA.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v3; // [rsp+20h] [rbp-38h]
  __int16 v4; // [rsp+34h] [rbp-24h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetCachedFeatureEnabledState(a1);
  v5 = 9;
  LOBYTE(v4) = 3;
  v6 = v4;
  LODWORD(v3) = a2;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetFeaturePropertyCache'::`2'::data,
    0x6AEDF7u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1u,
    v3,
    1uLL);
}
