/*
 * XREFs of IPSecLookupInboundHostConnectionEntry @ 0x1C0246F80
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C02463F8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C024724C (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x1C024734C (IPSecNsCreateTCPUDPEntry.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C024907C (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundHostConnectionEntry(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  v2 = IPSecLookupInHashTable(a1, IPSecNsConnectionHostInfoHashTable);
  if ( v2 )
    return v2 - 112;
  return v1;
}
