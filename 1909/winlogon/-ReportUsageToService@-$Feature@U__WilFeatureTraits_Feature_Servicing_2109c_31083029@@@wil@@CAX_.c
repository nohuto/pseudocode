/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14004D8D8
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@wil@@SA_NXZ @ 0x14004D934 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@wil@@SA_NX.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14004D788 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@w.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x14006ED08 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2109c_31083029>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v5; // [rsp+54h] [rbp+1Ch]
  int v6; // [rsp+58h] [rbp+20h] BYREF
  __int16 v7; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v5) = BYTE5(a3);
  v3 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Servicing_2109c_31083029>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_Servicing_2109c_31083029>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v5) = 2;
  v6 = 0;
  v7 = v5;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_Servicing_2109c_31083029>::GetFeaturePropertyCache'::`2'::data,
           31083029LL,
           &v6,
           v3);
}
