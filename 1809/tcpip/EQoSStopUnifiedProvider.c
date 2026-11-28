/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C022BF34
 * Callers:
 *     EQoSStopModules @ 0x1C022B988 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025A658 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C0208270);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C0208270);
  return result;
}
