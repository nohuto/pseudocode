/*
 * XREFs of TcpStopLedbatModule @ 0x1C0148630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS TcpStopLedbatModule()
{
  NTSTATUS result; // eax

  NmrDeregisterProvider(LedbatProviderHandle);
  result = NmrWaitForProviderDeregisterComplete(LedbatProviderHandle);
  TcpStartedModules &= 0x7FFFFFFFu;
  return result;
}
