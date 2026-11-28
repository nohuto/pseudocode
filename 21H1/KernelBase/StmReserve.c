/*
 * XREFs of StmReserve @ 0x1800F8C38
 * Callers:
 *     PerfpAddCounterToStream @ 0x1800F7018 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x1800F70CC (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800F71C0 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpAddQueryItemToStream @ 0x1800F7394 (PerfpAddQueryItemToStream.c)
 *     PerfpEnumerateInstances @ 0x1800F794C (PerfpEnumerateInstances.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x1800F8DC4 (StmpStreamAllocateNewChunk.c)
 */

__int64 __fastcall StmReserve(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( a3 + *(_DWORD *)(a2 + 28) < a3 )
    return 3221225621LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( (!v7 || *(_DWORD *)(v7 + 16) < a3) && !(unsigned __int8)StmpStreamAllocateNewChunk(a2) )
    return 3221225495LL;
  v8 = *(_QWORD *)(a2 + 16);
  v9 = *(unsigned int *)(v8 + 20);
  *a1 = v9 + v8 + 24;
  *(_DWORD *)(v8 + 20) = v9 + a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 16LL) -= a3;
  *(_DWORD *)(a2 + 28) += a3;
  return 0LL;
}
