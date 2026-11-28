/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C024BC24
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C00629F0 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1C0062EB0 (IPsecPacketStateClone.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01983E4 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x1C0199070 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C0199E80 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0257C60 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0257CC8 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
