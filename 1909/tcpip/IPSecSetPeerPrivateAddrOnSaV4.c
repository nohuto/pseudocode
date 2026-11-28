/*
 * XREFs of IPSecSetPeerPrivateAddrOnSaV4 @ 0x1C024EC70
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019C1D4 (IPSecUpdateLarvalInboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetPeerPrivateAddrOnSaV4(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1080) = a2;
}
