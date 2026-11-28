/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x1C015C8E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C01627D0 (WfpAleAcquireEndpointContextFromHandle.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  void *v6; // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  PKSPIN_LOCK v12; // rbx
  __int64 v13; // rsi
  _QWORD *v14; // r14
  PKSPIN_LOCK v15; // rbx
  KSPIN_LOCK *v16; // rcx
  PKSPIN_LOCK SpinLock; // [rsp+20h] [rbp-30h] BYREF
  void *v19; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0LL;
  SpinLock = 0LL;
  v19 = 0LL;
  v9 = WfpAleAcquireEndpointContextFromHandle(a2, &SpinLock);
  if ( v9 )
  {
    v11 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleAcquireEndpointContextFromHandle", v9);
    v12 = SpinLock;
    v13 = v11;
    goto LABEL_7;
  }
  v13 = WfpPoolAllocNonPaged(0x28uLL, 0x4E446C41u, &v19);
  if ( !v13 )
  {
    v14 = v19;
    memset(v19, 0, 0x28uLL);
    ObfReferenceObject(Object);
    v14[1] = Object;
    v14[2] = a3;
    v14[3] = a4;
    v15 = SpinLock;
    v16 = SpinLock;
    v14[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
    KeAcquireInStackQueuedSpinLock(v16, &LockHandle);
    while ( *((_DWORD *)v15 + 2) )
      ;
    v12 = SpinLock;
    v6 = v19;
    *(_QWORD *)v19 = SpinLock[79];
    v12[79] = (KSPIN_LOCK)v6;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *a5 = v14[4];
LABEL_7:
    if ( !v13 )
      goto LABEL_12;
    goto LABEL_10;
  }
  v6 = v19;
  v12 = SpinLock;
LABEL_10:
  if ( v6 )
    WfpPoolFree(&v19);
LABEL_12:
  if ( v12 )
    WfpAleDecrementWaitRef((__int64)(v12 + 13));
  return (unsigned int)v13;
}
