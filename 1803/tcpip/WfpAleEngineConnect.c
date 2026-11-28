/*
 * XREFs of WfpAleEngineConnect @ 0x1C0136E0C
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C0137D90 (WfpAleBfeStateChangeCallback.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 WfpAleEngineConnect()
{
  __int64 v0; // rdi
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  v0 = 0LL;
  _InterlockedExchange((volatile __int32 *)&engineData, 1);
  FwpmEngineClose0(engineHandle);
  engineHandle = 0LL;
  v1 = FwpmEngineOpen0(0LL, 0xFFFFFFFF, 0LL, 0LL, &engineHandle);
  if ( v1 )
    v0 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpmEngineOpen0", v1);
  else
    _InterlockedExchange((volatile __int32 *)&engineData, 2);
  if ( v0 )
  {
    if ( (_DWORD)engineData == 1 )
      _InterlockedExchange((volatile __int32 *)&engineData, 0);
    WfpReportError(v0, (int)"WfpAleEngineConnect");
  }
  return v0;
}
