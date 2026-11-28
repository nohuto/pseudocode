/*
 * XREFs of PciIoArbiter_BacktrackAllocation @ 0x1C0056810
 * Callers:
 *     <none>
 * Callees:
 *     PciAddOrBacktrackIoAllocation @ 0x1C00563A8 (PciAddOrBacktrackIoAllocation.c)
 */

char __fastcall PciIoArbiter_BacktrackAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, (void (*)(void))ArbBacktrackAllocation);
}
