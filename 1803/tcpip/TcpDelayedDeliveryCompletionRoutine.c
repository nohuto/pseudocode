/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine @ 0x1C008EB90
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  int LockArray_high; // r15d
  PNET_BUFFER_LIST v3; // rsi
  _QWORD *v4; // r14
  unsigned int v5; // r12d
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _SLIST_ENTRY *v8; // rbp
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    v4 = **(_QWORD ***)(v3->Link.Region + 32);
    if ( v4 )
    {
      v5 = LockArray_high + 1;
      do
      {
        v6 = TcpDelayedDeliveryMdlPool;
        v7 = v4;
        v4 = (_QWORD *)*v4;
        v8 = (_SLIST_ENTRY *)(v7 + 8);
        *v7 = 0LL;
        *((_DWORD *)v7 + 10) = 4032;
        v9 = v6[4];
        v10 = (unsigned int)(*(_DWORD *)v6 - 1);
        if ( v5 < *(_DWORD *)v6 )
          v10 = v5;
        v11 = *(_QWORD *)(v9 + 8 * v10);
        if ( !*(_BYTE *)(v11 + 112) )
          PplpLazyInitializeLookasideList((__int64)v6, *(_QWORD *)(v9 + 8 * v10));
        ++*(_DWORD *)(v11 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, v8);
        }
        else
        {
          ++*(_DWORD *)(v11 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56))(v8, v11);
        }
      }
      while ( v4 );
    }
    v3->Scratch = 0LL;
    NdisFreeNetBufferList(v3);
  }
  while ( NetBufferList );
}
