/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C001E06C
 * Callers:
 *     PciDevice_Remove @ 0x1C0001DA0 (PciDevice_Remove.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0005150 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_SurpriseRemoval @ 0x1C003C330 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C005F0B0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C005F7A8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C0010E68 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001D7C4 (ExpressCheckForPendingTransactions.c)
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
