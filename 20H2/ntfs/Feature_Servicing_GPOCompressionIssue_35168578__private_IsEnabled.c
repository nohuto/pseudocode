/*
 * XREFs of Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled @ 0x1C003346C
 * Callers:
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0032840 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00329C4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_Servicing_GPOCompressionIssue_35168578__private_featureState,
                                (__int64)&Feature_Servicing_GPOCompressionIssue_35168578__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_Servicing_GPOCompressionIssue_35168578__private_reporting,
    0x218A142u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_JunctionRedirectionTrust_logged_traits,
    v1,
    v3);
  return v1;
}
