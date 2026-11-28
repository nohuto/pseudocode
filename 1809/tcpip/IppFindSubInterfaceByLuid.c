/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x1C0061A94
 * Callers:
 *     IpGetAllSubInterfaceParameters @ 0x1C0061400 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C0062180 (IpGetAllNeighborParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00DCE30 (Ipv4SetAllRouteParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C00DFCD0 (IpSetAllNeighborParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C0178D38 (IppValidateSetAllSubInterfaceParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A82C0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByLuid(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rsi
  KIRQL v8; // bp
  _QWORD *i; // rdx
  _QWORD *v10; // rbx
  KIRQL v11; // bp
  volatile signed __int32 *j; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+38h] [rbp-30h] BYREF

  v4 = a1 + 19856;
  v5 = 0LL;
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 19872); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 19872) )
    {
      v10 = 0LL;
      goto LABEL_9;
    }
    v10 = i - 19;
    if ( *a2 == *(i - 17) )
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)v10 + 36);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19864));
  KeLowerIrql(v8);
  if ( !v10 )
    return 0LL;
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v10 + 74);
  if ( !KeTestSpinLock(v10 + 36) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v10 + 74);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v10 + 36, &v15);
    _InterlockedIncrement((volatile signed __int32 *)v10 + 74);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
  }
  for ( j = (volatile signed __int32 *)v10[45];
        j != (volatile signed __int32 *)(v10 + 45);
        j = *(volatile signed __int32 **)j )
  {
    if ( *((_QWORD *)j - 6) == *a3 )
    {
      v5 = j - 16;
      _InterlockedIncrement(j - 15);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v10 + 74);
  KeLowerIrql(v11);
  if ( *((int *)v10 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v10[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v10);
  return v5;
}
