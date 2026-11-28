/*
 * XREFs of Fl6lWait @ 0x1C01B37B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C01FF2B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF2B0);
    return FlpDereferenceDriver();
  }
  return result;
}
