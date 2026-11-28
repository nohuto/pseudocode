/*
 * XREFs of EasEngineInitialize @ 0x140031750
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140009C74 (GetMaxDevicePasswordFailedAttempts.c)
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
    dword_1400B82F4 = 0;
    dword_1400B82F8 = 0;
    qword_1400B8300 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
