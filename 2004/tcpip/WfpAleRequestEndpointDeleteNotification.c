/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x1C0081240
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0081390 (WfpAleAcquireEndpointContextFromHandle.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _OWORD *v6; // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rsi
  _OWORD *v12; // r14
  PKSPIN_LOCK v13; // rbx
  KSPIN_LOCK *v14; // rcx
  PKSPIN_LOCK v15; // rbx
  __int64 v17; // rax
  PKSPIN_LOCK SpinLock; // [rsp+20h] [rbp-30h] BYREF
  _OWORD *v19; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0LL;
  SpinLock = 0LL;
  v19 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = WfpAleAcquireEndpointContextFromHandle(a2, &SpinLock);
  if ( v9 )
  {
    v17 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleAcquireEndpointContextFromHandle", v9);
    v15 = SpinLock;
    v11 = v17;
    goto LABEL_6;
  }
  v11 = WfpPoolAllocNonPaged(0x28uLL, 0x4E446C41u, &v19);
  if ( !v11 )
  {
    v12 = v19;
    *v19 = 0LL;
    v12[1] = 0LL;
    *((_QWORD *)v12 + 4) = 0LL;
    ObfReferenceObject(Object);
    *((_QWORD *)v12 + 1) = Object;
    *((_QWORD *)v12 + 2) = a3;
    *((_QWORD *)v12 + 3) = a4;
    v13 = SpinLock;
    v14 = SpinLock;
    *((_QWORD *)v12 + 4) = _InterlockedIncrement64(&deleteNotificationIdSeed);
    KeAcquireInStackQueuedSpinLock(v14, &LockHandle);
    while ( *((_DWORD *)v13 + 2) )
      ;
    v15 = SpinLock;
    v6 = v19;
    *(_QWORD *)v19 = SpinLock[79];
    v15[79] = (KSPIN_LOCK)v6;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *a5 = *((_QWORD *)v12 + 4);
LABEL_6:
    if ( !v11 )
      goto LABEL_7;
    goto LABEL_12;
  }
  v6 = v19;
  v15 = SpinLock;
LABEL_12:
  if ( v6 )
    WfpPoolFree((void **)&v19);
LABEL_7:
  if ( v15 )
    WfpAleDecrementWaitRef((__int64)(v15 + 13));
  return (unsigned int)v11;
}
