/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C022FE94
 * Callers:
 *     EQoSStopModules @ 0x1C022F8D8 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025ECB8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C020BE90);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C020BE90);
  return result;
}
