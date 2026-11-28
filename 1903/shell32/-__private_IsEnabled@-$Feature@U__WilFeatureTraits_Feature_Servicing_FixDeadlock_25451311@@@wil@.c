/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311@@@wil@@SA_NXZ @ 0x1801111E4
 * Callers:
 *     DllGetClassObject @ 0x180052EB0 (DllGetClassObject.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180110C78 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_FixDeadlock_254513.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011113C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311@@@wil.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311>::ReportUsageToService(v2);
  return v1;
}
