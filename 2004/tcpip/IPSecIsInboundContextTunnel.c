/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x1C0249290
 * Callers:
 *     IppFragmentPackets @ 0x1C0036E50 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0037EA0 (IppReceiveHeaderBatch.c)
 *     IppLoopbackEnqueue @ 0x1C0038D10 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003BB90 (Ipv4pFragmentPacketHelper.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0079A30 (Ipv6pFragmentPacketHelper.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C017E630 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecProcessOutboundFragList @ 0x1C017F070 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C017F470 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0255C20 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0255C88 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
