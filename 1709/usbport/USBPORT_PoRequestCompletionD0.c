/*
 * XREFs of USBPORT_PoRequestCompletionD0 @ 0x1C0001B80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_QueuePowerWorker @ 0x1C0001EA4 (USBPORT_QueuePowerWorker.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C0003580 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_ResumeDM_Timer @ 0x1C0004470 (USBPORT_ResumeDM_Timer.c)
 *     USBPORT_InvalidateController @ 0x1C0008570 (USBPORT_InvalidateController.c)
 *     MPf_TakePortControl @ 0x1C00088F0 (MPf_TakePortControl.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00374FC (USBPORT_CompleteHubPdoWaitWake.c)
 */

void __fastcall USBPORT_PoRequestCompletionD0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *DeviceExtension; // rdi
  __int64 SystemState; // rbx
  __int64 Status; // r15
  void *v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // al
  KIRQL v13; // bl
  KIRQL v14; // al
  void (__fastcall *v15)(_QWORD); // rax
  int v16; // eax
  KIRQL v17; // bl
  __int64 IoRequestFromObject; // rbx
  _QWORD v19[5]; // [rsp+20h] [rbp-28h] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v10 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v10 + 5) )
  {
    v11 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v11 = 809727824;
    *(_QWORD *)(v11 + 8) = Status;
    *(_QWORD *)(v11 + 16) = DeviceExtension[110];
    *(_QWORD *)(v11 + 24) = SystemState;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v13 = v12;
  if ( (int)Status < 0 )
  {
    if ( DeviceExtension[420] == 3 )
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 11LL, 4LL);
      DeviceExtension[1376] = Status;
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v13);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
      USBPORT_CompleteHubPdoWaitWake(DeviceObject, (unsigned int)Status);
      USBPORT_InvalidateController(DeviceObject);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
    }
    if ( DeviceExtension[441] )
      return;
    Context->IoStatus.Status = Status;
LABEL_22:
    if ( !DeviceExtension[441] )
    {
      PoStartNextPowerIrp(Context);
      IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(DeviceObject, Context);
      IofCompleteRequest(Context, 0);
      USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    }
    return;
  }
  if ( DeviceExtension[420] != 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
    goto LABEL_22;
  }
  USBPORT_SetHcFdoPowerState(DeviceObject, Context, 4LL, 3LL);
  KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v13);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
  DeviceExtension[333] &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v14);
  USBPORT_ResumeDM_Timer(DeviceObject);
  if ( (DeviceExtension[332] & 1) != 0 )
  {
    v19[0] = 0LL;
    v19[1] = *((_QWORD *)DeviceExtension + 236);
    LODWORD(v19[0]) = 1;
    IoReportInterruptActive(v19);
  }
  v15 = *(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 137) + 608LL);
  if ( v15 )
    v15(*((_QWORD *)DeviceExtension + 136));
  if ( (DeviceExtension[330] & 0x10) != 0 )
    MPf_TakePortControl(DeviceExtension);
  v16 = DeviceExtension[419];
  DeviceExtension[110] = 1;
  if ( (v16 & 8) != 0 )
    USBPORT_CompleteHubPdoWaitWake(DeviceObject, 0LL);
  if ( (USBPORT_QueuePowerWorker(DeviceObject) & 0xC0000000) == 0xC0000000 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
    USBPORT_SetHcFdoPowerState(DeviceObject, Context, 12LL, 27LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v17);
    KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
    KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
    goto LABEL_22;
  }
}
