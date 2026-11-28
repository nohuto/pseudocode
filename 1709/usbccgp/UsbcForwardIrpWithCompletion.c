/*
 * XREFs of UsbcForwardIrpWithCompletion @ 0x1C0009800
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001820 (DispatchPdoUrb.c)
 *     DispatchFdoPnp @ 0x1C001F6C0 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 */

NTSTATUS __fastcall UsbcForwardIrpWithCompletion(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        IO_COMPLETION_ROUTINE *a4,
        _DEVICE_OBJECT *DeviceObject,
        PVOID Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v10; // r14
  NTSTATUS v11; // eax
  int v12; // edx
  _IO_STACK_LOCATION *v14; // rax
  __int64 InvokeOnError; // [rsp+28h] [rbp-20h]

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v10 = *(_QWORD *)(a1 + 1368);
  v11 = IoSetCompletionRoutineEx(DeviceObject, a3, a4, Context, 1u, 1u, 1u);
  if ( v11 < 0 )
  {
    LODWORD(InvokeOnError) = v11;
    LOBYTE(v12) = 3;
    WPP_RECORDER_SF_d(v10, v12, 1, 57, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids, InvokeOnError);
    v14 = a3->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    v14[-1].Context = Context;
    v14[-1].Control = -32;
  }
  return IofCallDriver(a2, a3);
}
