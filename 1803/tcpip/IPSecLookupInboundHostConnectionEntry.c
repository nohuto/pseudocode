/*
 * XREFs of IPSecLookupInboundHostConnectionEntry @ 0x1C0221BC4
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0220D30 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0221E6C (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x1C0221F64 (IPSecNsCreateTCPUDPEntry.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C0223D6C (IPSecLookupInHashTable.c)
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
