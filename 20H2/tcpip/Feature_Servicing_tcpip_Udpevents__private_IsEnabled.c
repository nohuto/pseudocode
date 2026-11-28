/*
 * XREFs of Feature_Servicing_tcpip_Udpevents__private_IsEnabled @ 0x1C00A50E8
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C002BC00 (UdpCreateMessageIndication.c)
 *     UdpSendMessagesOnPath @ 0x1C002DB60 (UdpSendMessagesOnPath.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0084930 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C00A552C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00A56B0 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_tcpip_Udpevents__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_tcpip_Udpevents__private_featureState,
                                &Feature_Servicing_tcpip_Udpevents__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (unsigned int)&Feature_Servicing_tcpip_Udpevents__private_reporting,
    40943102,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_2106_32486443_logged_traits,
    v1);
  return v1;
}
