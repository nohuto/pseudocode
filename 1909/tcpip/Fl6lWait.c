/*
 * XREFs of Fl6lWait @ 0x1C01B65F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AE534 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C0203280 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0203280);
    return FlpDereferenceDriver();
  }
  return result;
}
