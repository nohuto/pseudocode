/*
 * XREFs of AllocateWorker @ 0x1C000A400
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C0002D40 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C00030A0 (CallbackFdoDeviceSetD0.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006650 (ParentIdleNotificationRequestComplete.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0006820 (DispatchPdoIdleNotificationRequest.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000A22C (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000A330 (PdoIdleCancelComplete.c)
 *     AllocateWorkerIfNeeded @ 0x1C0010E18 (AllocateWorkerIfNeeded.c)
 *     CallbackFdoWaitWake @ 0x1C0011BA0 (CallbackFdoWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011FA4 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0005400 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall AllocateWorker(__int64 a1, void *a2, __int64 a3)
{
  int v6; // edx
  _QWORD *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v9; // r15
  NTSTATUS v10; // esi
  int v11; // edx
  _QWORD *v12; // r14
  _QWORD *v13; // r14
  _QWORD *v14; // rdx
  int v15; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    PoolWithTag[4] = 0LL;
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 32));
    v9 = WorkItem;
    if ( WorkItem )
    {
      PoolWithTag[2] = a2;
      PoolWithTag[3] = WorkItem;
      PoolWithTag[4] = a3;
      PoolWithTag[1] = a1;
      *(_DWORD *)PoolWithTag = 1802661719;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 1368),
          5u,
          3u,
          0x35u,
          (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
          a2,
          a3);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, File, 1u, 0x20u);
      if ( v10 >= 0 )
      {
        v12 = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
        if ( v12 )
        {
          *v12 = 0LL;
          v12[1] = 0LL;
          v12[2] = 0LL;
          v12[3] = 0LL;
          *(_DWORD *)v12 = 1801678668;
          *((_DWORD *)v12 + 6) = 1802661719;
          v12[4] = a2;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
          v13 = v12 + 1;
          v14 = *(_QWORD **)(a1 + 240);
          if ( *v14 != a1 + 232 )
            __fastfail(3u);
          *v13 = a1 + 232;
          v13[1] = v14;
          *v14 = v13;
          *(_QWORD *)(a1 + 240) = v13;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v10 >= 0 )
      {
        IoQueueWorkItem(v9, UsbcWorkerFunction, CriticalWorkQueue, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0x43627355u);
        IoFreeWorkItem(v9);
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v15, 8, 54, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
      }
    }
    else
    {
      v10 = -1073741670;
      ExFreePoolWithTag(PoolWithTag, 0x43627355u);
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v11, 8, 52, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
    }
    return (unsigned int)v10;
  }
  else
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v6, 8, 51, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
    return 3221225626LL;
  }
}
