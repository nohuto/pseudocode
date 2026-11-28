/*
 * XREFs of Feature_Servicing_2101c_24815744__private_IsEnabled @ 0x1C00329F4
 * Callers:
 *     NtfsCachedRead @ 0x1C000BF94 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0032EC4 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C0033068 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_2101c_24815744__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_2101c_24815744__private_featureState,
                                &Feature_Servicing_2101c_24815744__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (unsigned int)&Feature_Servicing_2101c_24815744__private_reporting,
    24815744,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_2101c_24815744_logged_traits,
    v1);
  return v1;
}
