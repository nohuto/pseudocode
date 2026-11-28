/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180375AA4
 * Callers:
 *     wistd::__function::__func__lambda_e6100fd5eb20665f616e149d69608051__bool___cdecl(void)_::operator() @ 0x1803710B0 (wistd--__function--__func__lambda_e6100fd5eb20665f616e149d69608051__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005E0CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005E15C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA-AW4w.c)
 */

unsigned __int8 __fastcall wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::__private_IsEnabled(__int64 a1)
{
  unsigned __int8 v1; // bl

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetCachedFeatureEnabledState(a1) == 2;
  wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsageToService(v1, 2u);
  return v1;
}
