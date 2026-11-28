/*
 * XREFs of EQoSStopPacerClient @ 0x1C022BF70
 * Callers:
 *     EQoSStopModules @ 0x1C022B988 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025A658 (EQoSStartModules.c)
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
