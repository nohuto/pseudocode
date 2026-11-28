/*
 * XREFs of sub_1C0001008 @ 0x1C0001008
 * Callers:
 *     WorkerRoutine @ 0x1C001C680 (WorkerRoutine.c)
 * Callees:
 *     sub_1C0001130 @ 0x1C0001130 (sub_1C0001130.c)
 *     sub_1C0001604 @ 0x1C0001604 (sub_1C0001604.c)
 *     sub_1C00019A4 @ 0x1C00019A4 (sub_1C00019A4.c)
 */

void __fastcall sub_1C0001008(char *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // rbp
  int v5; // r12d
  unsigned int v9; // edi
  struct _IO_REMOVE_LOCK *v10; // rcx

  v3 = *((_QWORD *)Context + 121);
  v4 = (KSPIN_LOCK *)(Context + 840);
  v5 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      v9 = sub_1C00019A4(Context);
      if ( v9 == 1000 )
      {
        v10 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 568LL);
        Context[848] = 0;
        IoReleaseRemoveLockEx(v10, "State Machine Tag", 0x20u);
        return;
      }
    }
    else
    {
      v9 = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock(v4, *a3);
    if ( !(unsigned __int8)sub_1C0001604(Context, v9) )
      goto LABEL_7;
    if ( (*(_DWORD *)(*(_QWORD *)(v3
                                + 8LL
                                * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 220) + 852] - v5))
                    + 16LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = sub_1C0001130(Context);
    if ( a2 == 1002 )
      goto LABEL_12;
LABEL_7:
    *a3 = KeAcquireSpinLockRaiseToDpc(v4);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), WorkerRoutine, DelayedWorkQueue, Context);
LABEL_12:
  *a3 = KeAcquireSpinLockRaiseToDpc(v4);
}
