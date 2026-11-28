/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@SA_NXZ @ 0x1800BA26C
 * Callers:
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A904 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BA0B8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarRecon.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BA208 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMira.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::__private_IsEnabled(
        bool a1)
{
  bool v1; // bl
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::GetCachedFeatureEnabledState(a1) == 2;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::ReportUsageToService(
    v1,
    v2,
    v3);
  return v1;
}
