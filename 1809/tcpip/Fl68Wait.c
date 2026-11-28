/*
 * XREFs of Fl68Wait @ 0x1C01B2710
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C01FE540 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FE540);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01FE750 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FE750);
    return FlpDereferenceDriver();
  }
  return result;
}
