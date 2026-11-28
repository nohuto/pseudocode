/*
 * XREFs of Fl6tWait @ 0x1C0198150
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01E15E0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E15E0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01E1848 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E1848);
    return FlpDereferenceDriver();
  }
  return result;
}
