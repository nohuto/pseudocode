/*
 * XREFs of EQoSStopPacerClient @ 0x1C0209ED0
 * Callers:
 *     EQoSStopModules @ 0x1C0209934 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C02385E8 (EQoSStartModules.c)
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
