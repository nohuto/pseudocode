/*
 * XREFs of HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0016D40
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C0017420 (HIDSM_RunStateMachine.c)
 *     HIDSM_SmWorker @ 0x1C0017560 (HIDSM_SmWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_qLLL @ 0x1C00176A4 (WPP_RECORDER_SF_qLLL.c)
 */

__int64 __fastcall HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  unsigned int v1; // r14d
  __int64 v3; // rbp
  __int64 v4; // r13
  __int64 v5; // rdi
  unsigned int v6; // eax
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // rdx
  _DWORD *v12; // rax
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // r9d
  KIRQL v16; // r12
  __int64 v17; // r11
  int *v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  char v21; // cl
  __int64 v22; // rax
  unsigned int v23; // edi
  unsigned int v24; // ebx
  bool v25; // zf
  _QWORD *v26; // rcx
  unsigned int v27; // eax
  int v29; // [rsp+20h] [rbp-58h]

  v1 = Context[244];
  v3 = Context[220];
  v4 = *((_QWORD *)Context + 121);
  v5 = *(_QWORD *)(v4 + 8LL * (Context[v3 + 213] - v1));
  v6 = (*(__int64 (**)(void))(v5 + 8))();
  v7 = *(_DWORD **)(v5 + 24);
  v8 = v6;
  if ( v7 )
  {
    while ( 1 )
    {
      v9 = 0LL;
      if ( v7[1] == 1002 )
        goto LABEL_6;
      v10 = Context[238];
      v11 = 0LL;
      v12 = v7;
      while ( (v10 & *v12) != v10 )
      {
        v9 = (unsigned int)(v9 + 1);
        v11 = (unsigned int)v9;
        v12 = &v7[2 * v9];
        if ( v12[1] == 1002 )
          goto LABEL_6;
      }
      v24 = v7[2 * v11 + 1];
      if ( v24 == 1002 )
      {
LABEL_6:
        v8 = 1001;
        goto LABEL_7;
      }
      v3 = (unsigned int)(v3 + 1);
      Context[v3 + 213] = v24;
      v25 = Context[244] == 2000;
      v26 = (_QWORD *)*((_QWORD *)Context + 120);
      Context[220] = v3;
      if ( v25 )
        WPP_RECORDER_SF_qLLL(
          v26[75],
          v11,
          v9,
          v10,
          v29,
          *v26,
          Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1],
          232,
          v24);
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v24;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (v24 - v1));
      if ( (*(_DWORD *)(v5 + 16) & 0x10) != 0 )
      {
        if ( KeGetCurrentIrql() )
          break;
      }
      v27 = (*(__int64 (__fastcall **)(unsigned int *, __int64, __int64))(v5 + 8))(Context, v11, v9);
      v7 = *(_DWORD **)(v5 + 24);
      v8 = v27;
      if ( !v7 )
        goto LABEL_7;
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
    return 1002;
  }
  else
  {
LABEL_7:
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
    while ( 1 )
    {
      LODWORD(v17) = 0;
      if ( *(_DWORD *)(v5 + 32) != 1000 )
      {
        v18 = (int *)(v5 + 32);
        do
        {
          if ( v18[1] != 1000 )
            break;
          LOBYTE(v14) = *((_BYTE *)Context + 948);
          LOBYTE(v15) = *((_BYTE *)Context + 949);
          LOBYTE(v13) = v14;
          v19 = *v18;
          if ( (_BYTE)v14 != (_BYTE)v15 )
          {
            do
            {
              v15 = Context[(unsigned __int8)v13 + 221];
              if ( v15 != v19 )
              {
                v20 = (unsigned __int8)v14;
                LOBYTE(v14) = (v14 + 1) & 0xF;
                Context[v20 + 221] = v15;
              }
              LOBYTE(v15) = *((_BYTE *)Context + 949);
              LOBYTE(v13) = (v13 + 1) & 0xF;
            }
            while ( (_BYTE)v13 != (_BYTE)v15 );
          }
          v21 = v14;
          if ( (_BYTE)v14 != (_BYTE)v15 )
          {
            do
            {
              v22 = v21 & 0xF;
              v21 = (v21 + 1) & 0xF;
              Context[v22 + 221] = 1000;
            }
            while ( v21 != *((_BYTE *)Context + 949) );
          }
          *((_BYTE *)Context + 949) = v14;
          v17 = (unsigned int)(v17 + 1);
          v18 = (int *)(v5 + 32 + 8 * v17);
        }
        while ( *v18 != 1000 );
      }
      if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
        break;
      v3 = (unsigned int)(v3 - 1);
      v23 = Context[v3 + 213];
      if ( Context[244] == 2000 )
        WPP_RECORDER_SF_qLLL(
          *(_QWORD *)(*((_QWORD *)Context + 120) + 600LL),
          v13,
          v14,
          v15,
          v29,
          **((_QWORD **)Context + 120),
          Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1],
          232,
          Context[v3 + 213]);
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v23;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (Context[v3 + 213] - v1));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v16);
    Context[220] = v3;
  }
  return v8;
}
