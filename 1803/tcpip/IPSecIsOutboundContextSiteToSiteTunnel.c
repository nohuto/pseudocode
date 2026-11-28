/*
 * XREFs of IPSecIsOutboundContextSiteToSiteTunnel @ 0x1C0226AAC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C01705F8 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSiteToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x4000000;
}
