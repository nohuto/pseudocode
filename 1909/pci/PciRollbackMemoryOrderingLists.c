/*
 * XREFs of PciRollbackMemoryOrderingLists @ 0x1C0056338
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C004BBA0 (PciMemoryArbiter_TestAllocation.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x1C0056240 (PciMemoryArbiter_RetestAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C0056280 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C005B220 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     ArbFreeOrderingList @ 0x1C0064D74 (ArbFreeOrderingList.c)
 */

void *__fastcall PciRollbackMemoryOrderingLists(__int64 a1)
{
  __int64 v1; // rbx
  __int128 v2; // xmm1
  __int64 v3; // xmm0_8
  void *result; // rax

  v1 = *(_QWORD *)(a1 + 312);
  if ( *(_BYTE *)(v1 + 24) )
  {
    ArbFreeOrderingList(v1 + 40);
    ArbFreeOrderingList(v1 + 56);
    v2 = *(_OWORD *)(v1 + 88);
    *(_OWORD *)(v1 + 32) = *(_OWORD *)(v1 + 72);
    v3 = *(_QWORD *)(v1 + 104);
    *(_OWORD *)(v1 + 48) = v2;
    *(_QWORD *)(v1 + 64) = v3;
    result = memset((void *)(v1 + 72), 0, 0x28uLL);
  }
  *(_BYTE *)(v1 + 24) = 0;
  return result;
}
