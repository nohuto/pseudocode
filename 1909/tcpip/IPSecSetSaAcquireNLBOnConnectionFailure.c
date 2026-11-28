/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C019C160
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C023B408 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C023BE08 (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
