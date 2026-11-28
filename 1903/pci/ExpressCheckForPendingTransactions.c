/*
 * XREFs of ExpressCheckForPendingTransactions @ 0x1C001962C
 * Callers:
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C0017700 (PciPowerDownDeviceTimerDpc.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0019E6C (ExpressWaitForPendingTransactions.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

bool __fastcall ExpressCheckForPendingTransactions(__int64 a1)
{
  __int64 v1; // rcx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadDeviceConfig(v1, &v3, *(unsigned __int8 *)(v1 + 60) + 10, 2u);
  return (v3 & 0x20) != 0;
}
