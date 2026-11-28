/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BE294
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800BDF10 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     _lambda_44032286be1f5a89a40e5a39006d9d6b_::operator() @ 0x1803C60B0 (_lambda_44032286be1f5a89a40e5a39006d9d6b_--operator().c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BE31C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CA-.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::GetCachedFeatureEnabledState();
  v4 = 9;
  LOBYTE(v3) = 3;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::GetFeaturePropertyCache'::`2'::data,
    0x5C951Cu,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    a2,
    1uLL);
}
