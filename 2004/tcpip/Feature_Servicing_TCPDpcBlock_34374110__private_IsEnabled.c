/*
 * XREFs of Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled @ 0x1C009DFD8
 * Callers:
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C00648D0 (TcpNlClientReceivePreValidatedDatagrams.c)
 *     TcpReceive @ 0x1C0066460 (TcpReceive.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C009E360 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C009E504 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_TCPDpcBlock_34374110__private_featureState,
                                &Feature_Servicing_TCPDpcBlock_34374110__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (unsigned int)&Feature_Servicing_TCPDpcBlock_34374110__private_reporting,
    34374110,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_TCPDpcBlock_34374110_logged_traits,
    v1);
  return v1;
}
