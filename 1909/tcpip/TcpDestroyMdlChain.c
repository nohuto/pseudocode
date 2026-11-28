/*
 * XREFs of TcpDestroyMdlChain @ 0x1C00C1F28
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00C066C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1C00C0AB4 (TcpBuildMdlChain.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1C00C1EC0 (TcpDelayedDeliveryCompletionRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall TcpDestroyMdlChain(_QWORD *a1, int a2)
{
  unsigned int v3; // ebp
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _SLIST_ENTRY *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rbx
  PSLIST_ENTRY result; // rax

  v3 = a2 + 1;
  do
  {
    v4 = TcpDelayedDeliveryMdlPool;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = (_SLIST_ENTRY *)(v5 + 8);
    *v5 = 0LL;
    *((_DWORD *)v5 + 10) = 4032;
    v7 = v4[4];
    v8 = (unsigned int)(*(_DWORD *)v4 - 1);
    if ( v3 < *(_DWORD *)v4 )
      v8 = v3;
    v9 = *(_QWORD *)(v7 + 8 * v8);
    if ( !*(_BYTE *)(v9 + 112) )
      PplpLazyInitializeLookasideList((__int64)v4, *(_QWORD *)(v7 + 8 * v8));
    ++*(_DWORD *)(v9 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, v6);
    }
    else
    {
      ++*(_DWORD *)(v9 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v9 + 56))(v6, v9);
    }
  }
  while ( a1 );
  return result;
}
