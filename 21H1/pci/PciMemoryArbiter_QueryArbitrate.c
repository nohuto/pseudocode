/*
 * XREFs of PciMemoryArbiter_QueryArbitrate @ 0x1C0052120
 * Callers:
 *     <none>
 * Callees:
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0052160 (PciArbitrateRequirementInsideBridgeWindow.c)
 */

__int64 __fastcall PciMemoryArbiter_QueryArbitrate(__int64 a1, __int64 a2)
{
  return (unsigned __int8)PciArbitrateRequirementInsideBridgeWindow(
                            *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL),
                            *(_QWORD *)(**(_QWORD **)a2 + 32LL),
                            *(_QWORD *)(**(_QWORD **)a2 + 24LL),
                            *(unsigned int *)(**(_QWORD **)a2 + 16LL)) == 0
       ? 0xC0000001
       : 0;
}
