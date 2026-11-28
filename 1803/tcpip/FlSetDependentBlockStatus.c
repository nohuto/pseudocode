/*
 * XREFs of FlSetDependentBlockStatus @ 0x1C018D6B4
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C015E8A0 (IpNlpInitiatePathOffload.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C015F634 (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015F6F4 (IppTerminatePathOffloadComplete.c)
 *     IppInitiateNeighborOffload @ 0x1C016D294 (IppInitiateNeighborOffload.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016D418 (IppInitiateNeighborOffloadHelper.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C016D724 (IppProcessPendingNeighborOffloadRequests.c)
 *     FlSetBlockTreeStatus @ 0x1C018D684 (FlSetBlockTreeStatus.c)
 *     FlSetDependentBlockStatus @ 0x1C018D6B4 (FlSetDependentBlockStatus.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C018D6B4 (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetDependentBlockStatus(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = a2;
  while ( v2 )
  {
    result = FlSetDependentBlockStatus(v2, a2);
    v2 = *(_QWORD *)(v2 + 8);
  }
  return result;
}
