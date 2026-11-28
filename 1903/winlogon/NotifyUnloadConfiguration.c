/*
 * XREFs of NotifyUnloadConfiguration @ 0x140011DA0
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000A150 (NotifyLoadConfiguration.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140010048 (--1CGlobalStore@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall NotifyUnloadConfiguration(void **a1)
{
  void *v1; // rdi
  _TP_TIMER *v3; // rcx
  unsigned int i; // ebx
  __int64 v5; // r14
  __int64 v6; // rsi
  void *v7; // rbp
  HANDLE ProcessHeap; // rax
  __int64 v9; // rax
  SC_HANDLE v10; // rcx
  __int64 v11; // rsi
  void *v12; // rcx
  void *v13; // rbx
  HANDLE v14; // rax
  unsigned int j; // ebx
  __int64 v16; // rsi
  void *v17; // rbp
  HANDLE v18; // rax
  void *v19; // rbx
  HANDLE v20; // rax
  SC_HANDLE v21; // rcx
  HKEY v22; // rcx
  void *v23; // rbx
  HANDLE v24; // rax

  v1 = *a1;
  if ( *a1 && *(_DWORD *)v1 == 88 )
  {
    v3 = (_TP_TIMER *)*((_QWORD *)v1 + 10);
    if ( v3 )
    {
      TpSetTimer(v3, 0LL, 0, 0);
      TpWaitForTimer(*((PTP_TIMER *)v1 + 10), 1u);
      TpReleaseTimer(*((PTP_TIMER *)v1 + 10));
      *((_QWORD *)v1 + 10) = 0LL;
    }
    if ( *((_QWORD *)v1 + 1) )
    {
      for ( i = 0; i < *((_DWORD *)v1 + 1); ++i )
      {
        v5 = *((_QWORD *)v1 + 1);
        v6 = 608LL * i;
        v7 = *(void **)(v5 + v6 + 576);
        if ( v7 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v7);
          *(_QWORD *)(v5 + v6 + 576) = 0LL;
        }
        v9 = *((_QWORD *)v1 + 1);
        v10 = *(SC_HANDLE *)(v6 + v9 + 584);
        if ( v10 )
        {
          CloseServiceHandle(v10);
          v9 = *((_QWORD *)v1 + 1);
        }
        v11 = v9 + v6;
        v12 = *(void **)(v11 + 560);
        if ( v12 )
        {
          RpcBindingUnbind(v12);
          RpcBindingFree((RPC_BINDING_HANDLE *)(v11 + 560));
          *(_QWORD *)(v11 + 560) = 0LL;
        }
      }
      v13 = (void *)*((_QWORD *)v1 + 1);
      if ( v13 )
      {
        v14 = GetProcessHeap();
        HeapFree(v14, 0, v13);
        *((_QWORD *)v1 + 1) = 0LL;
      }
    }
    if ( *((_QWORD *)v1 + 3) )
    {
      for ( j = 0; j < *((_DWORD *)v1 + 4); ++j )
      {
        v16 = *((_QWORD *)v1 + 3) + 16LL * j;
        v17 = *(void **)(v16 + 8);
        if ( v17 )
        {
          v18 = GetProcessHeap();
          HeapFree(v18, 0, v17);
          *(_QWORD *)(v16 + 8) = 0LL;
        }
      }
      v19 = (void *)*((_QWORD *)v1 + 3);
      if ( v19 )
      {
        v20 = GetProcessHeap();
        HeapFree(v20, 0, v19);
        *((_QWORD *)v1 + 3) = 0LL;
      }
    }
    v21 = (SC_HANDLE)*((_QWORD *)v1 + 4);
    if ( v21 )
      CloseServiceHandle(v21);
    v22 = (HKEY)*((_QWORD *)v1 + 5);
    if ( v22 )
      RegCloseKey(v22);
    v23 = *a1;
    if ( *a1 )
    {
      v24 = GetProcessHeap();
      HeapFree(v24, 0, v23);
      *a1 = 0LL;
    }
  }
}
