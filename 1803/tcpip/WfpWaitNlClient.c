/*
 * XREFs of WfpWaitNlClient @ 0x1C022F9CC
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C022625C (IPSecShutDownTunnelModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C022AD24 (IPSecInitializeTaskOffloadModule.c)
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
