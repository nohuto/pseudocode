/*
 * XREFs of TcpStopCcmClientModule @ 0x1C014A4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS TcpStopCcmClientModule()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(CcmClientHandle);
  result = NmrWaitForClientDeregisterComplete(CcmClientHandle);
  CcmClientHandle = 0LL;
  TcpStartedModules &= ~0x1000000uLL;
  return result;
}
