/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001DB94
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883@@@wil@@SA_NXZ @ 0x18001DBF8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWP.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001DA64 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursi.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005A7B8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883>::ReportUsageToService(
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
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v5) = 2;
  v6 = 0;
  v7 = v5;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883>::GetFeaturePropertyCache'::`2'::data,
           29556883LL,
           &v6,
           v3,
           3);
}
