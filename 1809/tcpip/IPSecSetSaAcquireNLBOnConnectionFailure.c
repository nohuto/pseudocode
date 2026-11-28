/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C019B080
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C02373DC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0237DD8 (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
