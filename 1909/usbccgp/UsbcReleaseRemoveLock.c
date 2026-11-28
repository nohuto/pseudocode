/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C0003DB0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0002978 (CompletePdoWaitWakeIrp.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0002EF0 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C00030B0 (CompletionFdoSystemSetPower.c)
 *     DispatchFdoQueryPower @ 0x1C0003420 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003B40 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0003BF0 (CallbackFdoDeviceQueryPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D00 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C00042B0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006A70 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     IdleFinishCompletionWorker @ 0x1C0007A00 (IdleFinishCompletionWorker.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007B60 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009FB0 (ParentIdleNotificationRequestComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C0D4 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000C280 (PdoIdleCancelComplete.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D018 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000EBA4 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000ED50 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     ParentResetOrCyclePort @ 0x1C0010BEC (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0010F04 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0011470 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0013BF8 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0013E94 (CompleteAllPdoWaitWakeIrps.c)
 *     CompletionForSuspendControlRequest @ 0x1C0014290 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C001495C (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0014D60 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C00158B0 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C0028C30 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C002B220 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcReleaseRemoveLock(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rax
  _QWORD **v6; // rcx
  _QWORD *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v4 = (_QWORD **)(a1 + 232);
  v5 = *v4;
  if ( *v4 != v4 )
  {
    while ( 1 )
    {
      v6 = (_QWORD **)*v5;
      if ( v5[3] == a2 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v6 == v4 )
        goto LABEL_4;
    }
    if ( v6[1] != v5 || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ExFreePoolWithTag(v5 - 1, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
