/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180013A78
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@SA_NXZ @ 0x180013A50 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180013AFC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentU.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::ReportUsageToService(
        unsigned __int8 a1)
{
  __int64 v3; // [rsp+30h] [rbp-28h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::GetCachedFeatureEnabledState();
  BYTE4(v3) = 1;
  LODWORD(v3) = 0;
  v4 = 0;
  v5 = WORD2(v3);
  return ((__int64 (__fastcall *)(void *, __int64, int *, _QWORD, int, __int64, __int64))wil_details_FeaturePropertyCache_ReportUsageToService)(
           &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::GetFeaturePropertyCache'::`2'::data,
           19305262LL,
           &v4,
           a1,
           3,
           1LL,
           v3);
}
