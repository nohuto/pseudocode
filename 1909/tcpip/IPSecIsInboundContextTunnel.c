/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x1C024BB80
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0031130 (IppReceiveHeaderBatch.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01992B0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecProcessOutboundFragList @ 0x1C0199BF8 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C0199E80 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0257C60 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0257CC8 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
