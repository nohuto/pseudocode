/*
 * XREFs of FlRdmaWait @ 0x1C01B41F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C01FF560 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF560);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01FF770 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF770);
    return FlpDereferenceDriver();
  }
  return result;
}
