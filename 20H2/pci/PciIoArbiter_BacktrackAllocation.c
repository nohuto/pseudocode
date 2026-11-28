/*
 * XREFs of PciIoArbiter_BacktrackAllocation @ 0x1C005E230
 * Callers:
 *     <none>
 * Callees:
 *     PciAddOrBacktrackIoAllocation @ 0x1C005DDCC (PciAddOrBacktrackIoAllocation.c)
 */

char __fastcall PciIoArbiter_BacktrackAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, (void (*)(void))ArbBacktrackAllocation);
}
