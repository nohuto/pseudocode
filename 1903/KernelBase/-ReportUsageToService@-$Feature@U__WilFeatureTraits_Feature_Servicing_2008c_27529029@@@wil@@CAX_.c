/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18008EEBC
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@SA_NXZ @ 0x18008EF7C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@SA_NX.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005F4A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18008E8A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@w.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2008c_27529029>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  int v4; // [rsp+20h] [rbp-18h]
  __int16 v5; // [rsp+54h] [rbp+1Ch]
  int v6; // [rsp+58h] [rbp+20h] BYREF
  __int16 v7; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v5) = BYTE5(a3);
  v3 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Servicing_2008c_27529029>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_Servicing_2008c_27529029>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v5) = 2;
  v6 = 0;
  v7 = v5;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2008c_27529029>::GetFeaturePropertyCache'::`2'::data,
    27529029LL,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    v4);
}
