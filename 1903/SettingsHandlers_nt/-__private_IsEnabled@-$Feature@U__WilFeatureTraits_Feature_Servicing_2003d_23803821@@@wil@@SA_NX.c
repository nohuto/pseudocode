/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@wil@@SA_NXZ @ 0x1800925F4
 * Callers:
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x18009215C (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180091C5C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@w.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800920F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@wil@@CAX_.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2003d_23803821>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_2003d_23803821>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_2003d_23803821>::ReportUsageToService(v2, v3, v4);
  return v1;
}
