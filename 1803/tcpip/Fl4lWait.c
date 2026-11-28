/*
 * XREFs of Fl4lWait @ 0x1C0198ED0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C01E3CF0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E3CF0);
    return FlpDereferenceDriver();
  }
  return result;
}
