/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801190D8
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180119BD8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NXZ @ 0x18011D2D4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefau_ea_18011D2D4.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801187B0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  unsigned __int8 v3; // di
  __int64 v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h] BYREF
  __int16 v7; // [rsp+3Ch] [rbp-1Ch]

  v3 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetCachedFeatureEnabledState(a1);
  BYTE4(v5) = 2;
  LODWORD(v5) = 0;
  v6 = 0;
  v7 = WORD2(v5);
  return wil::details::ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetFeaturePropertyCache'::`2'::data,
           21154688LL,
           &v6,
           v3,
           a2,
           1LL,
           v5);
}
