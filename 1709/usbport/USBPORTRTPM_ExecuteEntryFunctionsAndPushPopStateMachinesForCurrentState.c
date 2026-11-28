/*
 * XREFs of USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0040664
 * Callers:
 *     USBPORTRTPM_EvtSmWorkItem @ 0x1C0040600 (USBPORTRTPM_EvtSmWorkItem.c)
 *     USBPORTRTPM_RunStateMachine @ 0x1C0040BA4 (USBPORTRTPM_RunStateMachine.c)
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x1C00260D0 (USBPORT_QueueWorkItem.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // rbp
  unsigned int v3; // r13d
  __int64 v4; // r12
  __int64 v5; // rsi
  unsigned int v6; // eax
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  _DWORD *v11; // r8
  KIRQL v12; // r15
  __int64 v13; // r11
  int *v14; // rcx
  unsigned __int8 v15; // dl
  unsigned __int8 v16; // r8
  int i; // eax
  unsigned int v18; // r10d
  __int64 v19; // rcx
  char j; // cl
  __int64 v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // eax

  v1 = Context[214];
  v3 = Context[236];
  v4 = *((_QWORD *)Context + 117);
  v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
  v6 = (*(__int64 (**)(void))v5)();
  v7 = *(_DWORD **)(v5 + 16);
  v8 = v6;
  if ( v7 )
  {
    while ( 1 )
    {
      v9 = 0LL;
      if ( v7[1] == 1002 )
        goto LABEL_6;
      v10 = 0LL;
      v11 = v7;
      while ( (*v11 & Context[232]) != Context[232] )
      {
        v9 = (unsigned int)(v9 + 1);
        v10 = (unsigned int)v9;
        v11 = &v7[2 * v9];
        if ( v11[1] == 1002 )
          goto LABEL_6;
      }
      v22 = v7[2 * v10 + 1];
      if ( v22 == 1002 )
      {
LABEL_6:
        v8 = 1001;
        goto LABEL_7;
      }
      v1 = (unsigned int)(v1 + 1);
      Context[v1 + 213] = v22;
      v23 = *((unsigned __int8 *)Context + 832);
      Context[214] = v1;
      Context[3 * v23 + 1] = v22;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
      v24 = *((unsigned __int8 *)Context + 832);
      Context[3 * v24] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (v22 - v3));
      if ( (*(_DWORD *)(v5 + 8) & 0x10) != 0 )
      {
        if ( KeGetCurrentIrql() )
          break;
      }
      v25 = (*(__int64 (__fastcall **)(unsigned int *, __int64, _DWORD *, __int64))v5)(Context, 3 * v24, v11, v9);
      v7 = *(_DWORD **)(v5 + 16);
      v8 = v25;
      if ( !v7 )
        goto LABEL_7;
    }
    USBPORT_QueueWorkItem(
      *((_LIST_ENTRY **)Context + 121),
      *((PIO_WORKITEM *)Context + 123),
      (PIO_WORKITEM_ROUTINE_EX)USBPORTRTPM_EvtSmWorkItem,
      DelayedWorkQueue,
      (_LIST_ENTRY *)Context,
      *((_BYTE *)Context + 948));
    return 1002;
  }
  else
  {
LABEL_7:
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
    while ( 1 )
    {
      LODWORD(v13) = 0;
      if ( *(_DWORD *)(v5 + 24) != 1000 )
      {
        v14 = (int *)(v5 + 24);
        do
        {
          if ( v14[1] != 1000 )
            break;
          v15 = *((_BYTE *)Context + 924);
          v16 = v15;
          for ( i = *v14; v16 != *((_BYTE *)Context + 925); v16 = (v16 + 1) & 0xF )
          {
            v18 = Context[v16 + 215];
            if ( v18 != i )
            {
              v19 = v15;
              v15 = (v15 + 1) & 0xF;
              Context[v19 + 215] = v18;
            }
          }
          for ( j = v15; j != *((_BYTE *)Context + 925); Context[v21 + 215] = 1000 )
          {
            v21 = j & 0xF;
            j = (j + 1) & 0xF;
          }
          *((_BYTE *)Context + 925) = v15;
          v13 = (unsigned int)(v13 + 1);
          v14 = (int *)(v5 + 24 + 8 * v13);
        }
        while ( *v14 != 1000 );
      }
      if ( (*(_DWORD *)(v5 + 8) & 8) == 0 )
        break;
      v1 = (unsigned int)(v1 - 1);
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = Context[v1 + 213];
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v12);
    Context[214] = v1;
  }
  return v8;
}
