/*
 * XREFs of Ipv6pUninitializeRouterContext @ 0x1C01A7370
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     TtDestroyTable @ 0x1C0179420 (TtDestroyTable.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A6754 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A68C8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 */

void __fastcall Ipv6pUninitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD **i; // rsi
  _QWORD **j; // rsi
  void *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 992);
  if ( v1 )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)(a1 + 992), &v6);
    for ( i = (_QWORD **)(v1 + 328); *i != i; Ipv6pRemoveRDNSSEntryUnderLock(v1, *i) )
      ;
    for ( j = (_QWORD **)(v1 + 344); *j != j; Ipv6pRemoveDNSSLEntryUnderLock(v1, *j) )
      ;
    v5 = *(void **)(v1 + 360);
    if ( v5 )
      TtDestroyTable(v5);
    AleReleaseEndpointLock((__int64)v5, &v6);
    ExFreePoolWithTag(*(PVOID *)(a1 + 992), 0x6F725049u);
    *(_QWORD *)(a1 + 992) = 0LL;
  }
}
