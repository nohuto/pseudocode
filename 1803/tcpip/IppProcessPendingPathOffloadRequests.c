/*
 * XREFs of IppProcessPendingPathOffloadRequests @ 0x1C015F634
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C015E8A0 (IpNlpInitiatePathOffload.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppCleanupPathOffloadState @ 0x1C015F104 (IppCleanupPathOffloadState.c)
 *     IppInitiateNeighborOffload @ 0x1C016D294 (IppInitiateNeighborOffload.c)
 *     FlSetDependentBlockStatus @ 0x1C018D6B4 (FlSetDependentBlockStatus.c)
 */

PSLIST_ENTRY __fastcall IppProcessPendingPathOffloadRequests(__int64 a1, int a2)
{
  int v2; // esi
  _SLIST_ENTRY *v4; // rcx
  _SLIST_ENTRY *Next; // rbx
  _SLIST_ENTRY *v6; // rdi
  signed __int32 v7; // edi
  signed __int32 v8; // ebx
  PSLIST_ENTRY result; // rax

  v2 = a2;
  if ( a2 >= 0 && (*(_DWORD *)(a1 + 44) & 7u) - 6 <= 1 )
    v2 = -1073741823;
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 48));
    if ( !result )
      break;
    v4 = result - 2;
    if ( v2 >= 0 )
      return (PSLIST_ENTRY)IppInitiateNeighborOffload(v4);
    Next = v4[1].Next;
    v6 = v4[4].Next;
    ExFreePoolWithTag(v4, 0);
    FlSetDependentBlockStatus(Next, (unsigned int)v2);
    (*(void (__fastcall **)(_SLIST_ENTRY *))(*((_QWORD *)&v6[2].Next + 1) + 104LL))(Next);
    IppDereferenceNlClient((PIO_WORKITEM *)v6);
    do
    {
      v7 = *(_DWORD *)(a1 + 44);
      v8 = v7 - 16;
      if ( ((v7 - 16) & 0x7FFFFFF0) == 0 )
      {
        IppCleanupPathOffloadState((_SLIST_HEADER *)a1);
        v8 &= 0xFFFFFFF8;
      }
    }
    while ( v7 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 44), v8, v7) );
  }
  return result;
}
