/*
 * XREFs of PciDevice_Delay @ 0x1C000A754
 * Callers:
 *     PciBridgeInterface_Delay @ 0x1C000A740 (PciBridgeInterface_Delay.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C0016804 (PciStallBetweenPmcsrWrites.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001867C (ExpressWaitForPendingTransactions.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C00567E0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, unsigned int a2)
{
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 7 )
    return 3221225485LL;
  Interval.QuadPart = -10 * *(_DWORD *)(a1 + 4LL * (int)a2 + 1408);
  KeDelayExecutionThread(0, 0, &Interval);
  return 0LL;
}
