/*
 * XREFs of Fl48Wait @ 0x1C0197B80
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C01E36F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E36F0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01E3958 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E3958);
    return FlpDereferenceDriver();
  }
  return result;
}
