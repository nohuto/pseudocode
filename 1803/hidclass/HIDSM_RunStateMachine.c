/*
 * XREFs of HIDSM_RunStateMachine @ 0x1C0017420
 * Callers:
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 *     HIDSM_SmWorker @ 0x1C0017560 (HIDSM_SmWorker.c)
 * Callees:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0016D40 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0017084 (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_GetNextEvent @ 0x1C001730C (HIDSM_GetNextEvent.c)
 */

void __fastcall HIDSM_RunStateMachine(char *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // rbp
  int v5; // r12d
  unsigned int NextEvent; // edi
  struct _IO_REMOVE_LOCK *v10; // rcx

  v3 = *((_QWORD *)Context + 121);
  v4 = (KSPIN_LOCK *)(Context + 840);
  v5 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      NextEvent = HIDSM_GetNextEvent((__int64)Context);
      if ( NextEvent == 1000 )
      {
        v10 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 568LL);
        Context[848] = 0;
        IoReleaseRemoveLockEx(v10, "State Machine Tag", 0x20u);
        return;
      }
    }
    else
    {
      NextEvent = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock(v4, *a3);
    if ( !HIDSM_FindAndSetTargetState((__int64)Context, NextEvent) )
      goto LABEL_10;
    if ( (*(_DWORD *)(*(_QWORD *)(v3
                                + 8LL
                                * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 220) + 852] - v5))
                    + 16LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
    if ( a2 == 1002 )
      goto LABEL_12;
LABEL_10:
    *a3 = KeAcquireSpinLockRaiseToDpc(v4);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
LABEL_12:
  *a3 = KeAcquireSpinLockRaiseToDpc(v4);
}
