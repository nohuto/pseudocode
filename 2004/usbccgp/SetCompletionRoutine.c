/*
 * XREFs of SetCompletionRoutine @ 0x1C0006980
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C00033F0 (DispatchFdoQueryPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C088 (PretendToSubmitParentIdleIrp.c)
 *     DispatchFdoWaitWake @ 0x1C0014690 (DispatchFdoWaitWake.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0014CA8 (PrepareRemoteWakeNotificationIrp.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015060 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0015708 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     CallDriverSync @ 0x1C0023B70 (CallDriverSync.c)
 *     CallNextDriverSync @ 0x1C0027DD0 (CallNextDriverSync.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 */

int __fastcall SetCompletionRoutine(int a1, _DEVICE_OBJECT *a2, _IRP *a3, IO_COMPLETION_ROUTINE *a4, PVOID Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v9; // edx

  LODWORD(CurrentStackLocation) = IoSetCompletionRoutineEx(a2, a3, a4, Context, 1u, 1u, 1u);
  if ( (int)CurrentStackLocation < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 3;
      WPP_RECORDER_SF_d(
        a1,
        v9,
        1,
        57,
        (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
        (char)CurrentStackLocation);
    }
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    CurrentStackLocation[-1].Context = Context;
    CurrentStackLocation[-1].Control = -32;
  }
  return (int)CurrentStackLocation;
}
