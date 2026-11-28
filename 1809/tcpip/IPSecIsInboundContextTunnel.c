/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x1C02478E0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0198230 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecProcessOutboundFragList @ 0x1C0198B5C (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C0198DE0 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0253BB8 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0253C20 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
