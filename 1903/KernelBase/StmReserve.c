/*
 * XREFs of StmReserve @ 0x1800EC300
 * Callers:
 *     PerfpAddCounterToStream @ 0x1800EC95C (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x1800ECA10 (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800ECB04 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpAddQueryItemToStream @ 0x1800ECCD0 (PerfpAddQueryItemToStream.c)
 *     PerfpEnumerateInstances @ 0x1800ED280 (PerfpEnumerateInstances.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x1800EC4E0 (StmpStreamAllocateNewChunk.c)
 */

__int64 __fastcall StmReserve(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v7; // rax

  if ( a3 + *(_DWORD *)(a2 + 28) < a3 )
    return 3221225621LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( (!v7 || *(_DWORD *)(v7 + 16) < a3) && !(unsigned __int8)StmpStreamAllocateNewChunk(a2) )
    return 3221225495LL;
  *a1 = *(unsigned int *)(*(_QWORD *)(a2 + 16) + 20LL) + *(_QWORD *)(a2 + 16) + 24LL;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 20LL) += a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 16LL) -= a3;
  *(_DWORD *)(a2 + 28) += a3;
  return 0LL;
}
