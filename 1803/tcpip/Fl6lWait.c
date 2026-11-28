/*
 * XREFs of Fl6lWait @ 0x1C0198F80
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C01E4000 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E4000);
    return FlpDereferenceDriver();
  }
  return result;
}
