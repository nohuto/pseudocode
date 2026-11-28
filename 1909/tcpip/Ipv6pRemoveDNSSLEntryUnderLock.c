/*
 * XREFs of Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A7D50
 * Callers:
 *     Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C01A7DFC (Ipv6pRemoveExpiredDnsEntriesUnderLock.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A8C24 (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     <none>
 */

void __fastcall Ipv6pRemoveDNSSLEntryUnderLock(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  __int64 **v4; // rcx

  --*(_BYTE *)(a1 + 321);
  v3 = *a2;
  if ( *(__int64 **)(v3 + 8) != a2 || (v4 = (__int64 **)a2[1], *v4 != a2) )
    __fastfail(3u);
  *v4 = (__int64 *)v3;
  *(_QWORD *)(v3 + 8) = v4;
  ExFreePoolWithTag(a2, 0x6F725049u);
}
