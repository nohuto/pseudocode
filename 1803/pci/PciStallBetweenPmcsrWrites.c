/*
 * XREFs of PciStallBetweenPmcsrWrites @ 0x1C0016804
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B3A0 (PciPowerUpDeviceTimerCallback.c)
 *     PciDeviceWaitWakeCancel @ 0x1C00162D0 (PciDeviceWaitWakeCancel.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C000A754 (PciDevice_Delay.c)
 */

__int64 __fastcall PciStallBetweenPmcsrWrites(__int64 a1)
{
  if ( KeGetCurrentIrql() >= 2u )
    return 3221225688LL;
  PciDevice_Delay(a1, 7u);
  return 0LL;
}
