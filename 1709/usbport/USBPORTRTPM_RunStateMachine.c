/*
 * XREFs of USBPORTRTPM_RunStateMachine @ 0x1C0040BA4
 * Callers:
 *     USBPORTRTPM_AddEvent @ 0x1C0040544 (USBPORTRTPM_AddEvent.c)
 *     USBPORTRTPM_EvtSmWorkItem @ 0x1C0040600 (USBPORTRTPM_EvtSmWorkItem.c)
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x1C00260D0 (USBPORT_QueueWorkItem.c)
 *     USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0040664 (USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     USBPORTRTPM_FindAndSetTargetState @ 0x1C0040918 (USBPORTRTPM_FindAndSetTargetState.c)
 *     USBPORTRTPM_GetNextEvent @ 0x1C0040A90 (USBPORTRTPM_GetNextEvent.c)
 */

char __fastcall USBPORTRTPM_RunStateMachine(unsigned int *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  unsigned int v5; // r12d
  int NextEvent; // eax
  int v9; // edi

  v3 = *((_QWORD *)Context + 117);
  v5 = Context[236];
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      NextEvent = USBPORTRTPM_GetNextEvent((__int64)Context);
      v9 = NextEvent;
      if ( NextEvent == 1000 )
      {
        *((_BYTE *)Context + 848) = 0;
        return NextEvent;
      }
    }
    else
    {
      v9 = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, *a3);
    if ( !USBPORTRTPM_FindAndSetTargetState((__int64)Context, v9) )
      goto LABEL_10;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8LL * (Context[Context[214] + 213] - v5)) + 8LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(Context);
    if ( a2 == 1002 )
      goto LABEL_12;
LABEL_10:
    *a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  }
  USBPORT_QueueWorkItem(
    *((_LIST_ENTRY **)Context + 121),
    *((PIO_WORKITEM *)Context + 123),
    (PIO_WORKITEM_ROUTINE_EX)USBPORTRTPM_EvtSmWorkItem,
    DelayedWorkQueue,
    (_LIST_ENTRY *)Context,
    *((_BYTE *)Context + 948));
LABEL_12:
  LOBYTE(NextEvent) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  *a3 = NextEvent;
  return NextEvent;
}
