/*
 * XREFs of AllocateWorker @ 0x1C000C3B0
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C00030B0 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D00 (CallbackFdoDeviceSetD0.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009FB0 (ParentIdleNotificationRequestComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C0D4 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000C280 (PdoIdleCancelComplete.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C6A0 (DispatchPdoIdleNotificationRequest.c)
 *     AllocateWorkerIfNeeded @ 0x1C0012C20 (AllocateWorkerIfNeeded.c)
 *     CallbackFdoWaitWake @ 0x1C00139B0 (CallbackFdoWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0013E94 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C001495C (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00063F0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall AllocateWorker(__int64 a1, void *a2, __int64 a3)
{
  int v6; // edx
  _QWORD *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v9; // r15
  NTSTATUS v10; // edi
  int v11; // edx
  char *v12; // r12
  _QWORD *v13; // r8
  _QWORD *v14; // rax
  int v15; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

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
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 1368),
          5u,
          3u,
          0x35u,
          (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
          a2,
          a3);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, File, 1u, 0x20u);
      if ( v10 >= 0 )
      {
        v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
        if ( v12 )
        {
          *(_QWORD *)(v12 + 4) = 0LL;
          *(_QWORD *)(v12 + 12) = 0LL;
          *((_DWORD *)v12 + 5) = 0;
          *((_QWORD *)v12 + 3) = 1802661719LL;
          *(_DWORD *)v12 = 1801678668;
          *((_QWORD *)v12 + 4) = a2;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
          v13 = *(_QWORD **)(a1 + 240);
          v14 = v12 + 8;
          if ( *v13 != a1 + 232 )
            __fastfail(3u);
          *v14 = a1 + 232;
          *((_QWORD *)v12 + 2) = v13;
          *v13 = v14;
          *(_QWORD *)(a1 + 240) = v14;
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
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v15,
            8,
            54,
            (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
        }
      }
    }
    else
    {
      v10 = -1073741670;
      ExFreePoolWithTag(PoolWithTag, 0x43627355u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v11, 8, 52, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
      }
    }
    return (unsigned int)v10;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v6, 8, 51, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
    }
    return 3221225626LL;
  }
}
