/*
 * XREFs of Controller_ForwardProgressWorkItemEnqueue @ 0x1C00138A0
 * Callers:
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_ForwardProgressWorkItemEnqueue(char *Context, __int64 a2, __int64 a3, int a4)
{
  int v5; // eax
  __int64 v7; // rbp
  KSPIN_LOCK *v8; // rdi
  KIRQL v9; // al
  KIRQL v10; // bl
  KIRQL v11; // al
  _QWORD *v12; // rsi
  _QWORD *v13; // rdx
  KIRQL v14; // di

  *((_DWORD *)Context + 26) |= 2u;
  v5 = *((_DWORD *)Context + 26);
  v7 = *((_QWORD *)Context + 3);
  *((_QWORD *)Context + 6) = a2;
  *((_QWORD *)Context + 7) = a3;
  if ( (v5 & 1) != 0 )
  {
    v8 = (KSPIN_LOCK *)(Context + 64);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 8);
    ++*((_DWORD *)Context + 18);
    v10 = v9;
    KeClearEvent((PRKEVENT)(Context + 80));
    KeReleaseSpinLock(v8, v10);
  }
  if ( !g_IoTryQueueWorkItem
    || !(unsigned __int8)g_IoTryQueueWorkItem(
                           *((_QWORD *)Context + 5),
                           Controller_ForwardProgressWorkItemWdmCallback,
                           1LL,
                           Context) )
  {
    if ( a4 == -892338175 || !*(_QWORD *)(v7 + 1048) )
    {
      IoQueueWorkItemEx(
        *((PIO_WORKITEM *)Context + 5),
        Controller_ForwardProgressWorkItemWdmCallback,
        DelayedWorkQueue,
        Context);
    }
    else
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1024));
      v12 = Context + 8;
      v13 = *(_QWORD **)(v7 + 1040);
      v14 = v11;
      if ( *v13 != v7 + 1032 )
        __fastfail(3u);
      *v12 = v7 + 1032;
      v12[1] = v13;
      *v13 = v12;
      *(_QWORD *)(v7 + 1040) = v12;
      KeSetEvent((PRKEVENT)(v7 + 1056), 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1024), v14);
    }
  }
}
