/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellItemBasedOnSelectionModel_25584237@@@wil@@SA_NXZ @ 0x1801185A0
 * Callers:
 *     s_GetShellItemBasedOnSelectionModel @ 0x180020B9C (s_GetShellItemBasedOnSelectionModel.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellItemBasedOnSelectionModel_25584237@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801183CC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_AccessViolation_Ge.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellItemBasedOnSelectionModel_25584237@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011851C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellIt.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellItemBasedOnSelectionModel_25584237>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellItemBasedOnSelectionModel_25584237>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellItemBasedOnSelectionModel_25584237>::ReportUsageToService(v2);
  return v1;
}
