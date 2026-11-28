/*
 * XREFs of Fl6tWait @ 0x1C01B2AC0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01FED50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FED50);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    return FlpDereferenceDriver();
  }
  return result;
}
