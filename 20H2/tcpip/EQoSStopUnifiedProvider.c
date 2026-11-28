/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C022D650
 * Callers:
 *     EQoSStopModules @ 0x1C022D06C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025E8C8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C020CBC0);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C020CBC0);
  return result;
}
