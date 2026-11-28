/*
 * XREFs of EQoSStopPacerClient @ 0x1C022FED0
 * Callers:
 *     EQoSStopModules @ 0x1C022F8D8 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025ECB8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(NmrClientHandle);
  result = NmrWaitForClientDeregisterComplete(NmrClientHandle);
  NmrClientHandle = 0LL;
  return result;
}
