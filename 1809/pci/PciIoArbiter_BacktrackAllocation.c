/*
 * XREFs of PciIoArbiter_BacktrackAllocation @ 0x1C00550D0
 * Callers:
 *     <none>
 * Callees:
 *     PciAddOrBacktrackIoAllocation @ 0x1C0054C74 (PciAddOrBacktrackIoAllocation.c)
 */

char __fastcall PciIoArbiter_BacktrackAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, (void (*)(void))ArbBacktrackAllocation);
}
