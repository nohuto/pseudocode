/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C0002FF0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0002880 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0002910 (CallbackFdoDeviceQueryPower.c)
 *     DispatchFdoQueryPower @ 0x1C0002980 (DispatchFdoQueryPower.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0002C70 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0002D40 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C00030A0 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0003470 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C00058A0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     IdleFinishCompletionWorker @ 0x1C0006260 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006650 (ParentIdleNotificationRequestComplete.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008BA0 (CompleteAllFunctionIdleIrps.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000A22C (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000A330 (PdoIdleCancelComplete.c)
 *     CompleteFunctionIdleIrp @ 0x1C000AC10 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BDAC (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BF18 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     ParentResetOrCyclePort @ 0x1C000EFE4 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C000F2C4 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000F7C0 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0011D80 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011FA4 (CompleteAllPdoWaitWakeIrps.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012268 (CompletePdoWaitWakeIrp.c)
 *     CompletionForSuspendControlRequest @ 0x1C0012420 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0012D20 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C00138D0 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C0024C24 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C0027F90 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcReleaseRemoveLock(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v4 = (_QWORD **)(a1 + 232);
  v5 = *v4;
  if ( *v4 != v4 )
  {
    while ( 1 )
    {
      v6 = v5 - 1;
      if ( v5[3] == a2 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v5 == v4 )
        goto LABEL_4;
    }
    v7 = (_QWORD *)*v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v8 = (_QWORD *)v6[2], (_QWORD *)*v8 != v5) )
      __fastfail(3u);
    *v8 = v7;
    v7[1] = v8;
    ExFreePoolWithTag(v6, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
