/*
 * XREFs of CreateWaitableTimerW @ 0x180082260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateWaitableTimerW(LPSECURITY_ATTRIBUTES lpTimerAttributes, BOOL bManualReset, LPCWSTR lpTimerName)
{
  return CreateWaitableTimerExW(lpTimerAttributes, lpTimerName, bManualReset, 0x1F0003u);
}
