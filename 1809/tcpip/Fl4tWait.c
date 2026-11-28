/*
 * XREFs of Fl4tWait @ 0x1C01B28E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C01FEAA0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FEAA0);
    return FlpDereferenceDriver();
  }
  return result;
}
