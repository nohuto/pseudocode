/*
 * XREFs of Fl48Wait @ 0x1C01A8300
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019D3AC (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C0202C50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0202C50);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0202E60 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0202E60);
    return FlpDereferenceDriver();
  }
  return result;
}
