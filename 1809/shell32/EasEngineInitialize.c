/*
 * XREFs of EasEngineInitialize @ 0x180545938
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18029B7A0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 EasEngineInitialize()
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    dword_18067CBE4 = 0;
    dword_18067CBE8 = 0;
    qword_18067CBF0 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
