/*
 * XREFs of IppProcessMulticastDiscoveryReport @ 0x1C019061C
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C01A45A0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldReport @ 0x1C01AAF30 (Ipv6pHandleMldReport.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C018FEA4 (IppCancelMulticastTimer.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, __int64 a3)
{
  __int64 v7; // rbx
  int v8; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19688LL) != 2 )
    return 3221225659LL;
  v7 = a1 + 384;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  v8 = *(_DWORD *)(a1 + 752);
  if ( a2 <= v8 && v8 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v10 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 752) == 2 )
        *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 132) = 0;
      *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 128) = 0;
      if ( !*(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 124) )
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 720),
          (__int64 *)(MulticastAddressOnInterfaceUnderLock + 136),
          MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(v10);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
