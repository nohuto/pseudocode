/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FeedsCore@@@wil@@SA_NXZ @ 0x1800BE720
 * Callers:
 *     ?IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FeedsCore@@@wil@@SA_NXZ @ 0x1800BE6A0 (-IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FeedsCore@@@wil@@SA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FeedsCore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BE54C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FeedsCore@@@wil@@CA-AW4wil_d.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FeedsCore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BE6BC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FeedsCore@@@wil@@CAX_NW4ReportingKin.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_FeedsCore>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_FeedsCore>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_FeedsCore>::ReportUsageToService(v2, v3, v4);
  return v1;
}
