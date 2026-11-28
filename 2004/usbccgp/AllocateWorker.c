/*
 * XREFs of AllocateWorker @ 0x1C000C360
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C0003080 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003CD0 (CallbackFdoDeviceSetD0.c)
 *     DispatchPdoSetPower @ 0x1C00055E0 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009F60 (ParentIdleNotificationRequestComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C088 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000C230 (PdoIdleCancelComplete.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C650 (DispatchPdoIdleNotificationRequest.c)
 *     AllocateWorkerIfNeeded @ 0x1C0012CE4 (AllocateWorkerIfNeeded.c)
 *     CallbackFdoWaitWake @ 0x1C0013A60 (CallbackFdoWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0013F44 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0014A20 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00063B0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall AllocateWorker(__int64 a1, void *a2, __int64 a3)
{
  _OWORD *PoolWithTag; // rax
  int v7; // edx
  _QWORD *v8; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v10; // r15
  NTSTATUS v11; // edi
  int v12; // edx
  char *v13; // r12
  _QWORD *v14; // r8
  _QWORD *v15; // rax
  int v16; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 0x28uLL, 0x43627355u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 32));
    v10 = WorkItem;
    if ( WorkItem )
    {
      v8[2] = a2;
      v8[3] = WorkItem;
      v8[4] = a3;
      v8[1] = a1;
      *(_DWORD *)v8 = 1802661719;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 1368),
          5u,
          3u,
          0x35u,
          (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
          a2,
          a3);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v11 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, File, 1u, 0x20u);
      if ( v11 >= 0 )
      {
        v13 = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 0x28uLL, 0x43627355u);
        if ( v13 )
        {
          *(_QWORD *)(v13 + 4) = 0LL;
          *(_QWORD *)(v13 + 12) = 0LL;
          *((_DWORD *)v13 + 5) = 0;
          *((_QWORD *)v13 + 3) = 1802661719LL;
          *(_DWORD *)v13 = 1801678668;
          *((_QWORD *)v13 + 4) = a2;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
          v14 = *(_QWORD **)(a1 + 240);
          v15 = v13 + 8;
          if ( *v14 != a1 + 232 )
            __fastfail(3u);
          *v15 = a1 + 232;
          *((_QWORD *)v13 + 2) = v14;
          *v14 = v15;
          *(_QWORD *)(a1 + 240) = v15;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v11 >= 0 )
      {
        IoQueueWorkItem(v10, UsbcWorkerFunction, CriticalWorkQueue, v8);
      }
      else
      {
        ExFreePoolWithTag(v8, 0x43627355u);
        IoFreeWorkItem(v10);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v16,
            8,
            54,
            (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
        }
      }
    }
    else
    {
      v11 = -1073741670;
      ExFreePoolWithTag(v8, 0x43627355u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v12, 8, 52, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
      }
    }
    return (unsigned int)v11;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 51, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
    }
    return 3221225626LL;
  }
}
