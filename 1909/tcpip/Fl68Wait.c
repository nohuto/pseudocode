/*
 * XREFs of Fl68Wait @ 0x1C01B5530
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AE534 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C0202510 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0202510);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0202720 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0202720);
    return FlpDereferenceDriver();
  }
  return result;
}
