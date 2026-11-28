/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C0043CB0
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation @ 0x1C0042960 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C004F1D4 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 ****a2)
{
  int v3; // ebx

  v3 = ArbTestAllocation(a1, a2);
  if ( v3 < 0 )
    PciRollbackMemoryOrderingLists(a1);
  return (unsigned int)v3;
}
