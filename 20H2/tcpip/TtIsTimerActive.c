/*
 * XREFs of TtIsTimerActive @ 0x1C015C780
 * Callers:
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C0194E8C (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C0195010 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTimerActive(_QWORD *a1)
{
  return *a1 != (_QWORD)a1;
}
