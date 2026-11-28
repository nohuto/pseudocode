/*
 * XREFs of CompletionFdoSystemSetPower @ 0x1C00030B0
 * Callers:
 *     <none>
 * Callees:
 *     MapSystemStateToDeviceState @ 0x1C0002E84 (MapSystemStateToDeviceState.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0003390 (WPP_RECORDER_SF_LL.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x1C00042B0 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     AllocateWorker @ 0x1C000C3B0 (AllocateWorker.c)
 */

__int64 __fastcall CompletionFdoSystemSetPower(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v4; // r15
  PIRP v6; // rbp
  int Status; // ebx
  int LowPart; // r14d
  int v9; // edx
  POWER_STATE v10; // ebx
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  KIRQL v16; // r14
  LONG StateEvent; // eax
  unsigned int v18; // ecx
  int v20; // [rsp+28h] [rbp-30h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  v6 = Irp;
  if ( Irp->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  Status = Irp->IoStatus.Status;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = Irp->IoStatus.Status;
      LOBYTE(Irp) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        (_DWORD)Irp,
        8,
        15,
        (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
        v20);
      Status = v6->IoStatus.Status;
    }
LABEL_26:
    PoStartNextPowerIrp(v6);
    v6->IoStatus.Status = Status;
    IofCompleteRequest(v6, 0);
    UsbcReleaseRemoveLock(Context, v6);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v6, 0x20u);
    return 3221225494LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_LL(*((_QWORD *)Context + 171), (_DWORD)Irp, (_DWORD)Context, 18);
    v14 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
    if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        v15,
        8,
        19,
        (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
        v14);
    }
    Status = v6->IoStatus.Status;
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
    if ( (*((_DWORD *)Context + 307) & 1) != 0 )
    {
      StateEvent = KeReadStateEvent((PRKEVENT)Context + 13);
      v18 = *((_DWORD *)Context + 307) & 0xFFFFFFFE;
      *((_DWORD *)Context + 307) = v18;
      if ( StateEvent )
      {
        v4 = 1;
      }
      else
      {
        *((_DWORD *)Context + 307) = v18 | 4;
        v4 = 0;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v16);
    if ( v4 )
      AllocateWorker(Context, IdleTimerEnableWorker, 0LL);
    goto LABEL_26;
  }
  if ( (unsigned int)(LowPart - 2) > 4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        (_DWORD)Irp,
        8,
        20,
        (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
        LowPart);
      Status = v6->IoStatus.Status;
    }
    goto LABEL_26;
  }
  v10.SystemState = MapSystemStateToDeviceState((__int64)Context, LowPart);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_LL(*((_QWORD *)Context + 171), v9, v11, 16);
  v12 = FdoSendSetPowerRequest(v10, CallbackFdoDeviceSetDx);
  Status = v12;
  if ( v12 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        v13,
        8,
        17,
        (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
        v12);
    }
    goto LABEL_26;
  }
  return 3221225494LL;
}
