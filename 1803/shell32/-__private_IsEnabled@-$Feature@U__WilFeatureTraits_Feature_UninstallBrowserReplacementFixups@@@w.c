/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@SA_NXZ @ 0x1800EACB0
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802889C0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800EA7F8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementF.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EAAF4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::ReportUsageToService(v2);
  return v1;
}
