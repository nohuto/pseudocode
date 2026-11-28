/*
 * XREFs of Fl6lWait @ 0x1C01B6B30
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AEA74 (FlpDereferenceDriver.c)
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
