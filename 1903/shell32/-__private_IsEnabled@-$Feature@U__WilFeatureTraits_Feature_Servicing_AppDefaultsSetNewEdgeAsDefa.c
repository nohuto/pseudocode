/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24776087@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18011333C
 * Callers:
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180111588 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24776087@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801120E0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewE.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24776087@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180112AD8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDef.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24776087>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24776087>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24776087>::ReportUsageToService(v2);
  return v1;
}
