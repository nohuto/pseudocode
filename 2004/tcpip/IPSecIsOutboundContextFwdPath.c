/*
 * XREFs of IPSecIsOutboundContextFwdPath @ 0x1C02492C0
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C017DB28 (IPSecInitiateTunnelKeying.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C017E914 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdPath(_DWORD *a1)
{
  return *a1 & 0x80000;
}
