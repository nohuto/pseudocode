/*
 * XREFs of Fl6tWait @ 0x1C01B5E20
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AEA74 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C0202D20 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0202D20);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    return FlpDereferenceDriver();
  }
  return result;
}
