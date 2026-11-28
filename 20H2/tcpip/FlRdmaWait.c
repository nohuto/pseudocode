/*
 * XREFs of FlRdmaWait @ 0x1C01AA880
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019D3AC (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C0201030 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0201030);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0201240 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0201240);
    return FlpDereferenceDriver();
  }
  return result;
}
