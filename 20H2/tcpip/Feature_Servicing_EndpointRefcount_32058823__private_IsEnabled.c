/*
 * XREFs of Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled @ 0x1C00A6128
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C00030D0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0063F50 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0066298 (UdpCloseEndpoint.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C00A552C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00A56B0 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_Servicing_EndpointRefcount_32058823__private_featureState,
                                (__int64)&wil_details_featureDescriptors_a);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_Servicing_EndpointRefcount_32058823__private_reporting,
    0x1E92DC7u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_2106_32486443_logged_traits,
    v1,
    v3);
  return v1;
}
