/*
 * XREFs of ExpressCheckForPendingTransactions @ 0x1C0018E5C
 * Callers:
 *     PciPowerDownDevice @ 0x1C00028C8 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C00171F0 (PciPowerDownDeviceTimerDpc.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001966C (ExpressWaitForPendingTransactions.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 */

bool __fastcall ExpressCheckForPendingTransactions(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 10, 2u);
  return (v2 & 0x20) != 0;
}
