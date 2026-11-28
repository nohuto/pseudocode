/*
 * XREFs of Feature_Servicing_2106c_32511801__private_IsEnabled @ 0x1C0033128
 * Callers:
 *     NtfsReleaseSharedResources @ 0x1C002164C (NtfsReleaseSharedResources.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateAllInformation @ 0x1C0142F90 (NtfsUpdateAllInformation.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0032710 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00328B4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_2106c_32511801__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_Servicing_2106c_32511801__private_featureState,
                                (__int64)&Feature_Servicing_2106c_32511801__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_Servicing_2106c_32511801__private_reporting,
    0x1F01739u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_2110c_35837650_logged_traits,
    v1,
    v3);
  return v1;
}
