/*
 * XREFs of Fl4lWait @ 0x1C01B6AD0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AEA74 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C0202FD0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0202FD0);
    return FlpDereferenceDriver();
  }
  return result;
}
