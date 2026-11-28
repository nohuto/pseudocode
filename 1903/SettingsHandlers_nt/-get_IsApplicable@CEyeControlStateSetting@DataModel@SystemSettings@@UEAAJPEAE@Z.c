/*
 * XREFs of ?get_IsApplicable@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800386A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EyeTracking@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800382D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EyeTracking@@@wil@@CAX_NW4ReportingK.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180038330 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CAX_NW4Reporti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::get_IsApplicable(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  wil::Feature<__WilFeatureTraits_Feature_EyeTracking>::ReportUsageToService(v5, v4, v6);
  result = 0LL;
  *a2 = 1;
  return result;
}
