/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x1C024B68C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0016350 (IpSecTlPacketsInProcessing.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BBDC4 (ProcessInboundTransportLayerClassify.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C00D2410 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_DWORD *a1)
{
  return (*a1 & 0x30) != 0;
}
