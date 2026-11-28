/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_9c_27027240@@@wil@@SA_NXZ @ 0x1800B9EC4
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_9c_27027240@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800B9B2C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_9c_27027240@@@wil@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_9c_27027240@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B9E60 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_9c_27027240@@@wil@@CAX_NW4.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_9c_27027240>::__private_IsEnabled(bool a1)
{
  bool v1; // bl
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_9c_27027240>::GetCachedFeatureEnabledState(a1) == 2;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_9c_27027240>::ReportUsageToService(v1, v2, v3);
  return v1;
}
