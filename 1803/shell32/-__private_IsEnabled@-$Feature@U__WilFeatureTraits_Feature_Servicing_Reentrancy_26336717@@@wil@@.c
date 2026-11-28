/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717@@@wil@@SA_NXZ @ 0x1800EA614
 * Callers:
 *     UserAssocSet @ 0x1800BD674 (UserAssocSet.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800E9A80 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_Reentrancy_2633671.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EA0B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717@@@wil@.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717>::ReportUsageToService(v2);
  return v1;
}
