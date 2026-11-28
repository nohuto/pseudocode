/*
 * XREFs of FlRdmaWait @ 0x1C0199DA0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C01E4310 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E4310);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01E4578 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01E4578);
    return FlpDereferenceDriver();
  }
  return result;
}
