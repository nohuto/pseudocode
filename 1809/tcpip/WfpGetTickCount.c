/*
 * XREFs of WfpGetTickCount @ 0x1C00BB5CC
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C0237DD8 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C0238DD4 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C0238F4C (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0239724 (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C023989C (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C023A1B4 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C023A224 (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C023B250 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C023C68C (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C023C770 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C023C9D8 (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0240838 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0247C5C (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0248DF0 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C02490C0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C024CBC8 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C0251974 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0251B40 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0251C98 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02523E8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02525A0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
