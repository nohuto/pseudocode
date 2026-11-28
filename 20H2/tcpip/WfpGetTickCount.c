/*
 * XREFs of WfpGetTickCount @ 0x1C004E7E4
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C023A760 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C023B7B8 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C023B934 (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C023C144 (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C023C2C4 (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C023CBF4 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C023CC68 (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C023DE60 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C023F308 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C023F3F0 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C023F678 (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0243814 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024B638 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C024C910 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024CC00 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C0250D20 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C025574C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C02559A0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0255B0C (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02562A8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0256470 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
