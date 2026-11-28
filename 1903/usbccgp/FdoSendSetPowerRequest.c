/*
 * XREFs of FdoSendSetPowerRequest @ 0x1C00042B0
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C00030B0 (CompletionFdoSystemSetPower.c)
 *     ParentSetD0 @ 0x1C0003760 (ParentSetD0.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009FB0 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 *     CallbackFdoWaitWake @ 0x1C00139B0 (CallbackFdoWaitWake.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E70 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     UsbcAcquireRemoveLock @ 0x1C0006890 (UsbcAcquireRemoveLock.c)
 *     AllocateWorkerIfNeeded @ 0x1C0012C20 (AllocateWorkerIfNeeded.c)
 */

__int64 __fastcall FdoSendSetPowerRequest(
        POWER_STATE PowerState,
        void (__fastcall *CompletionFunction)(PDEVICE_OBJECT DeviceObject, UCHAR MinorFunction, POWER_STATE PowerState, PVOID Context),
        void *a3,
        __int64 a4)
{
  char v4; // r13
  KIRQL v8; // al
  int v9; // edx
  KIRQL v10; // r12
  int v11; // edx
  NTSTATUS v13; // eax
  int v14; // edx
  unsigned __int32 v15; // r14d

  v4 = 0;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 344));
    v10 = v8;
    if ( *(_DWORD *)(a4 + 336) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 344), v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_(
          *(_QWORD *)(a4 + 1368),
          v11,
          PowerState.SystemState + 2,
          PowerState.SystemState + 69,
          (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids);
      }
      return 2147483665LL;
    }
    *(_DWORD *)(a4 + 336) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a4 + 1368), v9, 3, 71, (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids);
    }
    KeResetEvent((PRKEVENT)(a4 + 312));
    *(_BYTE *)(a4 + 352) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 344), v10);
    if ( !CompletionFunction )
    {
      UsbcAcquireRemoveLock(a4, 1601662800LL, gSetD0Tag);
      CompletionFunction = CallbackFdoDeviceSetD0;
      v4 = 1;
    }
  }
  v13 = PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(a4 + 32),
          2u,
          PowerState,
          (PREQUEST_POWER_COMPLETE)CompletionFunction,
          a3,
          0LL);
  v15 = v13;
  if ( v13 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a4 + 1368),
        v14,
        8,
        72,
        (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
        v13);
    }
    if ( PowerState.SystemState == PowerSystemWorking
      && (int)AllocateWorkerIfNeeded(a4, UnblockWorkBlockedOnPendingParentD0) < 0 )
    {
      UnblockWorkBlockedOnPendingParentD0((char *)a4);
    }
    if ( v4 )
    {
      UsbcReleaseRemoveLock(a4, (__int64)gSetD0Tag);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 200), gSetD0Tag, 0x20u);
    }
  }
  return v15;
}
