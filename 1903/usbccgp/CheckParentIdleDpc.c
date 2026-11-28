/*
 * XREFs of CheckParentIdleDpc @ 0x1C0006CC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 */

void __fastcall CheckParentIdleDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v5; // edx
  int v6; // edx
  char *PoolWithTag; // rdi
  _QWORD *v8; // rdi
  PVOID *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  if ( !*((_DWORD *)DeferredContext + 246) )
  {
    KeClearEvent((PRKEVENT)DeferredContext + 32);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_(
        *((_QWORD *)DeferredContext + 171),
        v5,
        7,
        11,
        (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(DeferredContext + 200), CheckParentIdleWorker, File, 1u, 0x20u) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_(
          *((_QWORD *)DeferredContext + 171),
          v6,
          8,
          12,
          (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
      }
      KeSetEvent((PRKEVENT)DeferredContext + 32, 0, 0);
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
      if ( PoolWithTag )
      {
        *(_QWORD *)(PoolWithTag + 4) = 0LL;
        *(_QWORD *)(PoolWithTag + 12) = 0LL;
        *((_DWORD *)PoolWithTag + 5) = 0;
        *((_QWORD *)PoolWithTag + 3) = 1802661719LL;
        *(_DWORD *)PoolWithTag = 1801678668;
        *((_QWORD *)PoolWithTag + 4) = CheckParentIdleWorker;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)DeferredContext + 31, &LockHandle);
        v8 = PoolWithTag + 8;
        v9 = (PVOID *)*((_QWORD *)DeferredContext + 30);
        if ( *v9 != DeferredContext + 232 )
          __fastfail(3u);
        v8[1] = v9;
        *v8 = DeferredContext + 232;
        *v9 = v8;
        *((_QWORD *)DeferredContext + 30) = v8;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      _InterlockedExchange((volatile __int32 *)DeferredContext + 246, 1);
      IoQueueWorkItem(
        *((PIO_WORKITEM *)DeferredContext + 81),
        (PIO_WORKITEM_ROUTINE)CheckParentIdleWorker,
        CriticalWorkQueue,
        DeferredContext);
    }
  }
}
