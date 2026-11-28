/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18005E0A4
 * Callers:
 *     ?ShouldUseFriendlyDates@@YA_NXZ @ 0x18005E080 (-ShouldUseFriendlyDates@@YA_NXZ.c)
 *     ?ToggleFriendlyDates@@YAXXZ @ 0x1801D03CC (-ToggleFriendlyDates@@YAXXZ.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1801D0AFC (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005E0CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005E15C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA-AW4w.c)
 */

bool wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::__private_IsEnabled()
{
  int CachedFeatureEnabledState; // eax
  __int64 v1; // rdx
  bool v2; // bl
  __int64 v3; // rcx

  CachedFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetCachedFeatureEnabledState();
  LOBYTE(v1) = 3;
  v2 = CachedFeatureEnabledState == 2;
  LOBYTE(v3) = CachedFeatureEnabledState == 2;
  wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsageToService(v3, v1);
  return v2;
}
