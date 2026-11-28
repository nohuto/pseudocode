/*
 * XREFs of Fl4tWait @ 0x1C0197D00
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C01E39F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E39F0);
    return FlpDereferenceDriver();
  }
  return result;
}
