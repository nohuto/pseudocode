/*
 * XREFs of UsbcCompleteIrp @ 0x1C0003BA0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001730 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001820 (DispatchPdoUrb.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0006820 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchFdoDeviceControl @ 0x1C000EBD0 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000ECB4 (DispatchFdoInternalDeviceControl.c)
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C001F6C0 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C001FB60 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x1C001FCD0 (HandlePdoQueryInterface.c)
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 *     USBC_SystemControl @ 0x1C0024BF8 (USBC_SystemControl.c)
 *     USBC_Create @ 0x1C0026704 (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C0026748 (USBC_DeviceControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcCompleteIrp(__int64 a1, int a2, _IRP *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  a3->IoStatus.Status = a2;
  IofCompleteRequest(a3, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v5 = *(_QWORD **)(a1 + 232);
  if ( v5 != (_QWORD *)(a1 + 232) )
  {
    while ( 1 )
    {
      v6 = v5 - 1;
      if ( (_IRP *)v5[3] == a3 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v5 == (_QWORD *)(a1 + 232) )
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
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
}
