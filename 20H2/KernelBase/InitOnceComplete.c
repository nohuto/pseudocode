/*
 * XREFs of InitOnceComplete @ 0x180006AA0
 * Callers:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B0E90 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductio.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceComplete(LPINIT_ONCE lpInitOnce, DWORD dwFlags, LPVOID lpContext)
{
  signed int v3; // eax

  v3 = RtlRunOnceComplete(lpInitOnce, dwFlags, lpContext);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v3);
  return 0;
}
