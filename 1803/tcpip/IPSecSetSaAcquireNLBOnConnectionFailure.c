/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C017403C
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0215C5C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0216624 (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
