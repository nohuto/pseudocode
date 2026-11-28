/*
 * XREFs of Fl4tWait @ 0x1C01B5C40
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AEA74 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C0202A70 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0202A70);
    return FlpDereferenceDriver();
  }
  return result;
}
