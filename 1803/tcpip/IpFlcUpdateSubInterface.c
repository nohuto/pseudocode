/*
 * XREFs of IpFlcUpdateSubInterface @ 0x1C007DEF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C007E14C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppRecomputeMetric @ 0x1C007E2F8 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppResetAutoConfiguredSettings @ 0x1C007F308 (IppResetAutoConfiguredSettings.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C014AED8 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C014B778 (IppUpdateInterfaceMtuUnderLock.c)
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 *a1)
{
  __int64 v1; // r15
  bool v2; // r14
  char v3; // al
  __int64 v5; // rbx
  __int64 v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+48h] [rbp-18h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = *((_BYTE *)a1 + 8);
  v5 = *(_QWORD *)(*a1 + 8);
  if ( (v3 & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 384), &LockHandle);
    while ( *(_DWORD *)(v5 + 392) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 288), &v9);
    while ( *(_DWORD *)(v5 + 296) )
      ;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 17620LL) )
      v2 = (unsigned __int8)IppSetSubInterfaceLinkStatusUnderLock(
                              v1,
                              *(unsigned int *)a1[2],
                              *(unsigned int *)(a1[2] + 4)) != 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
    if ( v2 )
    {
      if ( *(_DWORD *)a1[2] == 1 )
        v7 = 8LL;
      else
        v7 = 0LL;
      IppResetAutoConfiguredSettings(v5, v7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = *((_BYTE *)a1 + 8);
  }
  if ( (v3 & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 288), &LockHandle);
    while ( *(_DWORD *)(v5 + 296) )
      ;
    IppSetSubInterfaceMtuUnderLock(v1, *(unsigned int *)(a1[2] + 8));
    IppUpdateInterfaceMtuUnderLock(v5);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = *((_BYTE *)a1 + 8);
  }
  if ( (v3 & 4) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 384), &LockHandle);
    while ( *(_DWORD *)(v5 + 392) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 288), &v9);
    while ( *(_DWORD *)(v5 + 296) )
      ;
    if ( (*(_BYTE *)(v5 + 401) & 0x20) != 0 )
      IppRecomputeMetric(v5);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = *((_BYTE *)a1 + 8);
  }
  if ( (v3 & 8) != 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v5 + 384), &NewIrql);
    IppNotifyInterfaceChange(v5, 0, 0, 0, 22);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 392));
    KeLowerIrql(NewIrql);
  }
  return 0LL;
}
