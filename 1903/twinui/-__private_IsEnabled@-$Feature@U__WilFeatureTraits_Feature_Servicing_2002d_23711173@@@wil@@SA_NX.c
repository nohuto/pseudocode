/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2002d_23711173@@@wil@@SA_NXZ @ 0x1800BF728
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2002d_23711173@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BF1B0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2002d_23711173@@@w.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2002d_23711173@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BF5C4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_2002d_23711173@@@wil@@CAX_.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2002d_23711173>::__private_IsEnabled(bool a1)
{
  bool v1; // bl
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_2002d_23711173>::GetCachedFeatureEnabledState(a1) == 2;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_2002d_23711173>::ReportUsageToService(v1, v2, v3);
  return v1;
}
