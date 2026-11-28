/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x1C02473F0
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017040 (IpSecTlPacketsInProcessing.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00C36CC (ProcessInboundTransportLayerClassify.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C00DACF0 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_DWORD *a1)
{
  return (*a1 & 0x30) != 0;
}
