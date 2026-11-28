/*
 * XREFs of CompletionFdoSystemSetPower @ 0x1C0002D40
 * Callers:
 *     <none>
 * Callees:
 *     MapSystemStateToDeviceState @ 0x1C0002C14 (MapSystemStateToDeviceState.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0002ED0 (WPP_RECORDER_SF_LL.c)
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x1C0003470 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     AllocateWorker @ 0x1C000A400 (AllocateWorker.c)
 */

__int64 __fastcall CompletionFdoSystemSetPower(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  char v4; // bl
  PIRP v6; // rdi
  int LowPart; // esi
  int v8; // edx
  int v9; // r8d
  int v10; // eax
  int v11; // edx
  int v12; // r14d
  int v14; // eax
  int v15; // edx
  KIRQL v16; // r15
  int Status; // [rsp+28h] [rbp-30h]
  POWER_STATE v18; // [rsp+30h] [rbp-28h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  v6 = Irp;
  if ( Irp->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  if ( Irp->IoStatus.Status < 0 )
  {
    Status = Irp->IoStatus.Status;
    LOBYTE(Irp) = 2;
    WPP_RECORDER_SF_d(
      *((_QWORD *)Context + 171),
      (_DWORD)Irp,
      8,
      15,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      Status);
    v12 = v6->IoStatus.Status;
LABEL_15:
    PoStartNextPowerIrp(v6);
    v6->IoStatus.Status = v12;
    IofCompleteRequest(v6, 0);
    UsbcReleaseRemoveLock(Context, v6);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v6, 0x20u);
    return 3221225494LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 1 )
  {
    WPP_RECORDER_SF_LL(*((_QWORD *)Context + 171), (_DWORD)Irp, (_DWORD)Context, 18);
    v14 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL);
    if ( v14 < 0 )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        v15,
        8,
        19,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        v14,
        1);
    }
    v12 = v6->IoStatus.Status;
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
    if ( (*((_DWORD *)Context + 307) & 1) != 0 )
    {
      if ( KeReadStateEvent((PRKEVENT)Context + 13) )
      {
        *((_DWORD *)Context + 307) &= ~1u;
        v4 = 1;
      }
      else
      {
        *((_DWORD *)Context + 307) = *((_DWORD *)Context + 307) & 0xFFFFFFFA | 4;
        v4 = 0;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v16);
    if ( v4 )
      AllocateWorker(Context, IdleTimerEnableWorker, 0LL);
    goto LABEL_15;
  }
  if ( LowPart != 5 && (LowPart < 2 || LowPart > 6) )
  {
    LOBYTE(Irp) = 2;
    WPP_RECORDER_SF_d(
      *((_QWORD *)Context + 171),
      (_DWORD)Irp,
      8,
      20,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
    v12 = v6->IoStatus.Status;
    goto LABEL_15;
  }
  v18.SystemState = MapSystemStateToDeviceState((__int64)Context, LowPart);
  WPP_RECORDER_SF_LL(*((_QWORD *)Context + 171), v8, v9, 16);
  v10 = FdoSendSetPowerRequest(v18, (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetDx, v6);
  v12 = v10;
  if ( v10 != 259 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(
      *((_QWORD *)Context + 171),
      v11,
      8,
      17,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      v10,
      v18.SystemState);
    goto LABEL_15;
  }
  return 3221225494LL;
}
