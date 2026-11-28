/*
 * XREFs of USBPORTRTPM_EvtSmWorkItem @ 0x1C0042AD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0042B40 (USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     USBPORTRTPM_RunStateMachine @ 0x1C0043090 (USBPORTRTPM_RunStateMachine.c)
 */

void __fastcall USBPORTRTPM_EvtSmWorkItem(PVOID IoObject, KSPIN_LOCK *Context, PIO_WORKITEM IoWorkItem)
{
  KIRQL NewIrql; // [rsp+38h] [rbp+10h]

  USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(Context);
  NewIrql = KeAcquireSpinLockRaiseToDpc(Context + 105);
  USBPORTRTPM_RunStateMachine(Context);
  KeReleaseSpinLock(Context + 105, NewIrql);
}
