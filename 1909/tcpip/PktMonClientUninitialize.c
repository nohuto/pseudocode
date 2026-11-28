/*
 * XREFs of PktMonClientUninitialize @ 0x1C01BE838
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PktMonClientUninitialize()
{
  *(&ProviderBindingContext + 1) = 0LL;
  if ( PktMon )
  {
    if ( NmrDeregisterClient(PktMon) == 259 )
      NmrWaitForClientDeregisterComplete(PktMon);
    PktMon = 0LL;
  }
  if ( RunRef )
  {
    ExFreeCacheAwareRundownProtection(RunRef);
    RunRef = 0LL;
  }
}
