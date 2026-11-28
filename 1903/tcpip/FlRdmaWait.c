/*
 * XREFs of FlRdmaWait @ 0x1C01B7590
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AEA74 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C0203530 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0203530);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0203740 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0203740);
    return FlpDereferenceDriver();
  }
  return result;
}
