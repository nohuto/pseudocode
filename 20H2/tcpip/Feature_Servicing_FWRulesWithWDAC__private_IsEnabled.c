/*
 * XREFs of Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0
 * Callers:
 *     WfpAleFreeTokenInformation @ 0x1C00041F0 (WfpAleFreeTokenInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0005C30 (WfpAlepTokenInformationCleanup.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00067A0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0007B50 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     IndicateDropAudit @ 0x1C00288E0 (IndicateDropAudit.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006EADC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C00721D8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0091C28 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00932D0 (WfpAlepAuthorizePromiscuousMode.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013D948 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022B654 (WfpAleAcquireFqbnFromToken.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C00A552C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00A56B0 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_FWRulesWithWDAC__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_Servicing_FWRulesWithWDAC__private_featureState,
                                (__int64)&Feature_Servicing_FWRulesWithWDAC__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_Servicing_FWRulesWithWDAC__private_reporting,
    0x2906625u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_2106_32486443_logged_traits,
    v1,
    v3);
  return v1;
}
