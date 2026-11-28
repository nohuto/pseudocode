/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C001F1FC
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CB0 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x1C00105C0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0055B10 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C00616A0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0061D98 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C0011488 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001E954 (ExpressCheckForPendingTransactions.c)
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
