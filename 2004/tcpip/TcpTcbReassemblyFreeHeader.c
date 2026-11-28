/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1C009D1FC
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C005F608 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C0116FEC (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117120 (TcpTcbReassemblyEmptyList.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C009C7C8 (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(PSLIST_ENTRY ListEntry, char a2)
{
  unsigned int v3; // edi
  _SLIST_ENTRY *Next; // rcx
  unsigned int v6; // r8d
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  _SLIST_ENTRY *v12; // rbx

  v3 = 0;
  Next = ListEntry[2].Next;
  if ( Next )
  {
    do
    {
      v12 = Next->Next;
      TcpTcbReassemblyFreeHeaderData(Next, a2);
      ++v3;
      Next = v12;
    }
    while ( v12 );
  }
  v6 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v7 = *(_DWORD *)ReassemblyPool - 1;
  if ( v6 < *(_DWORD *)ReassemblyPool )
    v7 = v6;
  v8 = v7;
  v9 = *((_QWORD *)ReassemblyPool + 4);
  v10 = *(_QWORD *)(v9 + 8 * v8);
  if ( !*(_BYTE *)(v10 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(v9 + 8 * v8));
  ++*(_DWORD *)(v10 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v10 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
  }
  return v3;
}
