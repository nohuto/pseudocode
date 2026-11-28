/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2004c_24248662@@@wil@@SA_NXZ @ 0x18011522C
 * Callers:
 *     _lambda_f35dba003cf44fc0abf0963d95661e0c_::operator() @ 0x180114F00 (_lambda_f35dba003cf44fc0abf0963d95661e0c_--operator().c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2004c_24248662@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180115038 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2004c_24248662@@@w.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2004c_24248662@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180115188 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_2004c_24248662@@@wil@@CAX_.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2004c_24248662>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_2004c_24248662>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_2004c_24248662>::ReportUsageToService(v2);
  return v1;
}
