/*
 * XREFs of WfpGetTickCount @ 0x1C0077A90
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C0216624 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C0217614 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C021778C (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0217F34 (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C02180A0 (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C02189C0 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C0218A30 (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C0219BFC (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C021AFCC (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C021B0A0 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C021B2F8 (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C021F3E8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0226DE4 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0227F60 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0228230 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C022C0B8 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C02306F8 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0230940 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0230A98 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0231274 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0231420 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
