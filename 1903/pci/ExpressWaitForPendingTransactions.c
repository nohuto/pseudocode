/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C0019E6C
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C0059A40 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C000D584 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001962C (ExpressCheckForPendingTransactions.c)
 */

bool __fastcall ExpressWaitForPendingTransactions(__int64 a1)
{
  unsigned int i; // ebx
  bool result; // al

  for ( i = 1; ; ++i )
  {
    result = ExpressCheckForPendingTransactions(a1);
    if ( !result || i >= 0xA )
      break;
    PciDevice_Delay(*(_QWORD *)(a1 + 8), 5u);
  }
  return result;
}
