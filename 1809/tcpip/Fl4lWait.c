/*
 * XREFs of Fl4lWait @ 0x1C01B3750
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C01FF000 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF000);
    return FlpDereferenceDriver();
  }
  return result;
}
