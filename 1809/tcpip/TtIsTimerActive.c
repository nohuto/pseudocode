/*
 * XREFs of TtIsTimerActive @ 0x1C017E22C
 * Callers:
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A6754 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A68C8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTimerActive(_QWORD *a1)
{
  return *a1 != (_QWORD)a1;
}
