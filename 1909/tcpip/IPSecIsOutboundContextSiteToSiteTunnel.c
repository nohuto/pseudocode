/*
 * XREFs of IPSecIsOutboundContextSiteToSiteTunnel @ 0x1C024BBDC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C019880C (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSiteToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x4000000;
}
