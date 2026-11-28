/*
 * XREFs of Fl6tWait @ 0x1C01A7B80
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019C5BC (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01FE560 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FE560);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01FE770 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FE770);
    return FlpDereferenceDriver();
  }
  return result;
}
