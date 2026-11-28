/*
 * XREFs of Fl4tWait @ 0x1C01A84B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019D3AC (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C0202F00 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0202F00);
    return FlpDereferenceDriver();
  }
  return result;
}
