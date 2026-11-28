/*
 * XREFs of PciKsrCallback @ 0x1C005DA70
 * Callers:
 *     <none>
 * Callees:
 *     PciKsrPrepare @ 0x1C005DAC0 (PciKsrPrepare.c)
 */

void __fastcall PciKsrCallback(PVOID CallbackContext, PVOID Argument1, int *Argument2)
{
  bool v3; // sf

  if ( Argument1 )
  {
    if ( Argument1 == (PVOID)1 )
    {
      PciKSRInProgress = 0;
      KsrFreePersistedMemory(&GUID_PCI_KSR_CONTEXT);
    }
  }
  else
  {
    v3 = *Argument2 < 0;
    PciKSRInProgress = 1;
    if ( !v3 )
      *Argument2 = PciKsrPrepare(CallbackContext);
  }
}
