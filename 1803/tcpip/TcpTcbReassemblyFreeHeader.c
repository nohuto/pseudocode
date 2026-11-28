/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1C00915EC
 * Callers:
 *     TcpTcbReassemblyEmptyList @ 0x1C0091538 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C010ABE8 (TcpTcbReassemblyCleanupHeader.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(PSLIST_ENTRY ListEntry, char a2)
{
  _SLIST_ENTRY *Next; // rbx
  unsigned int v3; // edi
  _SLIST_ENTRY *v6; // rbp
  _SLIST_ENTRY *v7; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbx

  Next = ListEntry[2].Next;
  v3 = 0;
  if ( Next )
  {
    do
    {
      v6 = Next->Next;
      if ( a2 )
      {
        v7 = Next[1].Next;
        if ( v7 )
          ExFreePoolWithTag(v7, 0x42526354u);
      }
      ExFreePoolWithTag(Next, 0x48526354u);
      ++v3;
      Next = v6;
    }
    while ( v6 );
  }
  v8 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v9 = *(_DWORD *)ReassemblyPool - 1;
  if ( v8 < *(_DWORD *)ReassemblyPool )
    v9 = v8;
  v10 = v9;
  v11 = *((_QWORD *)ReassemblyPool + 4);
  v12 = *(_QWORD *)(v11 + 8 * v10);
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(v11 + 8 * v10));
  ++*(_DWORD *)(v12 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v12) >= *(_WORD *)(v12 + 16) )
  {
    ++*(_DWORD *)(v12 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v12 + 56))(ListEntry, v12);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, ListEntry);
  }
  return v3;
}
