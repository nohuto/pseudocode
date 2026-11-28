/*
 * XREFs of Feature_Servicing_2111c_33932290__private_IsEnabled @ 0x1C0033190
 * Callers:
 *     NtfsBreakBatchOplock @ 0x1C0153BF0 (NtfsBreakBatchOplock.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0032710 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00328B4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_2111c_33932290__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_Servicing_2111c_33932290__private_featureState,
                                (__int64)&Feature_Servicing_2111c_33932290__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_Servicing_2111c_33932290__private_reporting,
    0x205C402u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_2110c_35837650_logged_traits,
    v1,
    v3);
  return v1;
}
