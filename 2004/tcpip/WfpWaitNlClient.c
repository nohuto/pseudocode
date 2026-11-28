/*
 * XREFs of WfpWaitNlClient @ 0x1C02527C8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0248A4C (IPSecShutDownTunnelModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C024D918 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpWaitNlClient(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 32);
  result = 0;
  if ( v1 )
    return NmrWaitForClientDeregisterComplete(v1);
  return result;
}
