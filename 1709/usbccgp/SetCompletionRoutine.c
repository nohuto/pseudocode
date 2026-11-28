/*
 * XREFs of SetCompletionRoutine @ 0x1C0005830
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C0002980 (DispatchFdoQueryPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000A22C (PretendToSubmitParentIdleIrp.c)
 *     DispatchFdoWaitWake @ 0x1C0012694 (DispatchFdoWaitWake.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0012BE4 (PrepareRemoteWakeNotificationIrp.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0012F00 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C00136A4 (SubmitParentIdleIrp.c)
 *     CallDriverSync @ 0x1C001FF70 (CallDriverSync.c)
 *     CallNextDriverSync @ 0x1C0022C30 (CallNextDriverSync.c)
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 */

int __fastcall SetCompletionRoutine(int a1, _DEVICE_OBJECT *a2, _IRP *a3, IO_COMPLETION_ROUTINE *a4, PVOID Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v9; // edx
  __int64 InvokeOnError; // [rsp+28h] [rbp-20h]

  LODWORD(CurrentStackLocation) = IoSetCompletionRoutineEx(a2, a3, a4, Context, 1u, 1u, 1u);
  if ( (int)CurrentStackLocation < 0 )
  {
    LODWORD(InvokeOnError) = (_DWORD)CurrentStackLocation;
    LOBYTE(v9) = 3;
    WPP_RECORDER_SF_d(a1, v9, 1, 57, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids, InvokeOnError);
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    CurrentStackLocation[-1].Context = Context;
    CurrentStackLocation[-1].Control = -32;
  }
  return (int)CurrentStackLocation;
}
