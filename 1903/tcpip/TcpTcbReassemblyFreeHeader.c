/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1C00C4170
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C00580C0 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00C3FE0 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C40BC (TcpTcbReassemblyEmptyList.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00C4248 (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(PSLIST_ENTRY ListEntry)
{
  unsigned int v2; // edi
  _SLIST_ENTRY *Next; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rbx
  _SLIST_ENTRY *v10; // rbx

  v2 = 0;
  Next = ListEntry[2].Next;
  if ( Next )
  {
    do
    {
      v10 = Next->Next;
      TcpTcbReassemblyFreeHeaderData(Next);
      ++v2;
      Next = v10;
    }
    while ( v10 );
  }
  v4 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v5 = *(_DWORD *)ReassemblyPool - 1;
  if ( v4 < *(_DWORD *)ReassemblyPool )
    v5 = v4;
  v6 = v5;
  v7 = *((_QWORD *)ReassemblyPool + 4);
  v8 = *(_QWORD *)(v7 + 8 * v6);
  if ( !*(_BYTE *)(v8 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(v7 + 8 * v6));
  ++*(_DWORD *)(v8 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v8 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v8 + 56))(ListEntry, v8);
  }
  return v2;
}
