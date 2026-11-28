/*
 * XREFs of EasEngineInitialize @ 0x1400312B0
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140008E84 (GetMaxDevicePasswordFailedAttempts.c)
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
    dword_1400C22F4 = 0;
    dword_1400C22F8 = 0;
    qword_1400C2300 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
