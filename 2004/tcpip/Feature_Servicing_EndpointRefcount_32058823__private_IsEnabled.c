/*
 * XREFs of Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled @ 0x1C009EE2C
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C0073CF0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007BEB0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C009E360 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C009E504 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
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
    (__int64)&Feature_Servicing_TCPDpcBlock_34374110_logged_traits,
    v1,
    v3);
  return v1;
}
