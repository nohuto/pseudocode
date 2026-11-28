/*
 * XREFs of IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C02478D0
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017040 (IpSecTlPacketsInProcessing.c)
 *     IPSecInitiateTunnelKeying @ 0x1C019765C (IPSecInitiateTunnelKeying.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0198230 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C0198DE0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTrafficSelectorEnabled(_DWORD *a1)
{
  return *a1 & 0x10000000;
}
