/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1C00DEE90
 * Callers:
 *     TcpTcbReassemblyEmptyList @ 0x1C00DEDDC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C01490EC (TcpTcbReassemblyCleanupHeader.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00DEF48 (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(PSLIST_ENTRY ListEntry)
{
  unsigned int v2; // edi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v4; // rbx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rbx

  v2 = 0;
  Next = ListEntry[2].Next;
  if ( Next )
  {
    do
    {
      v4 = Next->Next;
      TcpTcbReassemblyFreeHeaderData(Next);
      ++v2;
      Next = v4;
    }
    while ( v4 );
  }
  v5 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v6 = *(_DWORD *)ReassemblyPool - 1;
  if ( v5 < *(_DWORD *)ReassemblyPool )
    v6 = v5;
  v7 = v6;
  v8 = *((_QWORD *)ReassemblyPool + 4);
  v9 = *(_QWORD *)(v8 + 8 * v7);
  if ( !*(_BYTE *)(v9 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(v8 + 8 * v7));
  ++*(_DWORD *)(v9 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v9) >= *(_WORD *)(v9 + 16) )
  {
    ++*(_DWORD *)(v9 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v9 + 56))(ListEntry, v9);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, ListEntry);
  }
  return v2;
}
