/*
 * XREFs of Fl4lWait @ 0x1C01A9680
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019D3AC (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C02031B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02031B0);
    return FlpDereferenceDriver();
  }
  return result;
}
