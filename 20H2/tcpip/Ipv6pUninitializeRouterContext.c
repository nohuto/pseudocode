/*
 * XREFs of Ipv6pUninitializeRouterContext @ 0x1C0002460
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0008B68 (RtlAcquireScalableWriteLock.c)
 *     RtlReleaseScalableWriteLock @ 0x1C00EF734 (RtlReleaseScalableWriteLock.c)
 *     TtDestroyTable @ 0x1C015610C (TtDestroyTable.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C0194E8C (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C0195010 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 */

void __fastcall Ipv6pUninitializeRouterContext(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD **)(a1 + 1024);
  v4 = 0LL;
  v5 = 0LL;
  if ( v1 )
  {
    RtlAcquireScalableWriteLock(v1, &v4);
    while ( (_QWORD *)v1[41] != v1 + 41 )
      Ipv6pRemoveRDNSSEntryUnderLock(v1);
    while ( (_QWORD *)v1[43] != v1 + 43 )
      Ipv6pRemoveDNSSLEntryUnderLock(v1);
    v3 = (void *)v1[45];
    if ( v3 )
      TtDestroyTable(v3);
    RtlReleaseScalableWriteLock(v3, &v4);
    ExFreePoolWithTag(*(PVOID *)(a1 + 1024), 0x6F725049u);
    *(_QWORD *)(a1 + 1024) = 0LL;
  }
}
