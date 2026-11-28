/*
 * XREFs of TtInitializeTimer @ 0x1C017E1F8
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x1C00E4D5C (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C01A5618 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C01A5724 (Ipv6pCreateRDNSSEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
