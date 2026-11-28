/*
 * XREFs of Fl48Wait @ 0x1C01B5B50
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AEA74 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C02027C0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02027C0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C02029D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02029D0);
    return FlpDereferenceDriver();
  }
  return result;
}
