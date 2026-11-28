/*
 * XREFs of CompletionFdoSystemQueryPower @ 0x1C0002C70
 * Callers:
 *     <none>
 * Callees:
 *     MapSystemStateToDeviceState @ 0x1C0002C14 (MapSystemStateToDeviceState.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0002ED0 (WPP_RECORDER_SF_LL.c)
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Ld @ 0x1C0013234 (WPP_RECORDER_SF_Ld.c)
 */

__int64 __fastcall CompletionFdoSystemQueryPower(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  POWER_STATE v7; // ebx
  int LowPart; // ebp
  __int64 v9; // rcx
  int v10; // r9d
  NTSTATUS v11; // eax
  int v12; // edx
  int Status; // ebx
  PIRP *Irp; // [rsp+28h] [rbp-20h]
  int SystemState; // [rsp+30h] [rbp-18h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( a2->IoStatus.Status < 0 )
  {
    WPP_RECORDER_SF_Ld(*(_QWORD *)(a3 + 1368), (_DWORD)a2, a3, a4);
    Status = a2->IoStatus.Status;
    goto LABEL_13;
  }
  v7.SystemState = PowerSystemWorking;
  if ( a2->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart != 1 )
  {
    if ( (unsigned int)(LowPart - 2) <= 4 )
    {
      v7.SystemState = MapSystemStateToDeviceState(a3, LowPart);
      v9 = *(_QWORD *)(a3 + 1368);
      v10 = 42;
      SystemState = v7.SystemState;
      goto LABEL_7;
    }
    Status = a2->IoStatus.Status;
LABEL_13:
    a2->IoStatus.Status = Status;
    PoStartNextPowerIrp(a2);
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a3, a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
    return 3221225494LL;
  }
  v9 = *(_QWORD *)(a3 + 1368);
  v10 = 43;
  SystemState = 1;
LABEL_7:
  WPP_RECORDER_SF_LL(v9, (_DWORD)a2, a3, v10);
  v11 = PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(a3 + 32),
          3u,
          v7,
          (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceQueryPower,
          a2,
          0LL);
  Status = v11;
  if ( v11 != 259 )
  {
    LODWORD(Irp) = v11;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a3 + 1368),
      v12,
      8,
      44,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      Irp,
      SystemState);
    goto LABEL_13;
  }
  return 3221225494LL;
}
