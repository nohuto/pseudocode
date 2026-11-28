/*
 * XREFs of Fl4tWait @ 0x1C01A76C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019C5BC (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C0200E50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0200E50);
    return FlpDereferenceDriver();
  }
  return result;
}
