/*
 * XREFs of Fl6lWait @ 0x1C01A9740
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019D3AC (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C0203460 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0203460);
    return FlpDereferenceDriver();
  }
  return result;
}
