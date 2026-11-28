/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672@@@wil@@SA_NXZ @ 0x180061BD8
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180061A2C (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180061838 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180061B7C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_Spartan.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672>::ReportUsageToService(
    v2,
    v3,
    v4);
  return v1;
}
