/*
 * XREFs of Feature_Servicing_CopyFileImprovement__private_IsEnabled @ 0x180098E9C
 * Callers:
 *     FeatureServicing_40524482_EnableKey @ 0x180098E78 (FeatureServicing_40524482_EnableKey.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x18006AF1C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800E56B0 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_CopyFileImprovement__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_CopyFileImprovement__private_featureState,
                                &wil_details_featureDescriptors_a);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)&Feature_Servicing_CopyFileImprovement__private_reporting,
    0x26A5AC2u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_CopyFileImprovement_logged_traits,
    v1,
    v3);
  return v1;
}
