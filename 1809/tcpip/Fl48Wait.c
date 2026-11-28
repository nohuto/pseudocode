/*
 * XREFs of Fl48Wait @ 0x1C01B27F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C01FE7F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FE7F0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01FEA00 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FEA00);
    return FlpDereferenceDriver();
  }
  return result;
}
