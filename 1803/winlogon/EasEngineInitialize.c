/*
 * XREFs of EasEngineInitialize @ 0x140063F38
 * Callers:
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x140056058 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 EasEngineInitialize()
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = (void (*)(unsigned int, unsigned __int16 *))EasEngineLogFunction;
    RtlInitializeResource(&g_EvalLock);
    dword_140091C24 = 0;
    dword_140091C28 = 0;
    qword_140091C30 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
