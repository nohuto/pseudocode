/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C0209EA0
 * Callers:
 *     EQoSStopModules @ 0x1C0209934 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C02385E8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C01EDB98);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C01EDB98);
  return result;
}
