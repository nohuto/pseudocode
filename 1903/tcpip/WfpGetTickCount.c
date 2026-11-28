/*
 * XREFs of WfpGetTickCount @ 0x1C00415B4
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C023BE08 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C023CE54 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C023CFCC (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C023D7DC (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C023E290 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C023E300 (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C023F358 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C02407DC (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C02408C0 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C0240B38 (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0244A24 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024BF0C (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C024D100 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024D3E0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C0250FD8 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C0255998 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0255B70 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0255CDC (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0256458 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0256610 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
