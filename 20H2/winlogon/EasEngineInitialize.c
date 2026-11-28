/*
 * XREFs of EasEngineInitialize @ 0x14002F9AC
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x14000B358 (GetMaxDevicePasswordFailedAttempts.c)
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
    dword_1400C84EC = 0;
    dword_1400C84F0 = 0;
    qword_1400C84F8 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
