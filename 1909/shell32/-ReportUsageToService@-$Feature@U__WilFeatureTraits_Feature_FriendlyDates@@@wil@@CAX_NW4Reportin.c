/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005E0CC
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18005E0A4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180375AA4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NW4ReportingK.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005E15C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA-AW4w.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsageToService(
        unsigned __int8 a1,
        unsigned __int8 a2)
{
  __int64 v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h] BYREF
  __int16 v7; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetCachedFeatureEnabledState();
  BYTE4(v5) = 1;
  v7 = WORD2(v5);
  LODWORD(v5) = 1;
  v6 = 1;
  return ((__int64 (__fastcall *)(void *, __int64, int *, _QWORD, _DWORD, __int64, __int64))wil_details_FeaturePropertyCache_ReportUsageToService)(
           &`wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetFeaturePropertyCache'::`2'::data,
           13705666LL,
           &v6,
           a1,
           a2,
           1LL,
           v5);
}
