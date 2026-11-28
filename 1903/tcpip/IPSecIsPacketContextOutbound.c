/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C024BC24
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0022390 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0033AB4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00341E0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C003DCF0 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1C003E1B0 (IPsecPacketStateClone.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01989F4 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x1C0199680 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C019A490 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0257C60 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0257CC8 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
