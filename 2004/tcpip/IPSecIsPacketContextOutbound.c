/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C0249340
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0038D10 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003BB90 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0078990 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1C00793A0 (IPsecPacketStateClone.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0079A30 (Ipv6pFragmentPacketHelper.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C017D62C (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x1C017E3E0 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C017F470 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0255C20 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0255C88 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
