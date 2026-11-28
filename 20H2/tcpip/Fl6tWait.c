/*
 * XREFs of Fl6tWait @ 0x1C01A8970
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019D3AC (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C02005F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02005F0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0200800 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0200800);
    return FlpDereferenceDriver();
  }
  return result;
}
