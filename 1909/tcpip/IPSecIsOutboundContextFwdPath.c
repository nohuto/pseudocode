/*
 * XREFs of IPSecIsOutboundContextFwdPath @ 0x1C024BBAC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C019880C (IPSecInitiateTunnelKeying.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C0199580 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdPath(_DWORD *a1)
{
  return *a1 & 0x80000;
}
