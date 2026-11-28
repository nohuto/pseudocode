/*
 * XREFs of WfpAleInitializeTokenTable @ 0x1C00B63C0
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00B616C (WfpAleInitializeIo.c)
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 WfpAleInitializeTokenTable()
{
  __int64 v0; // rdi
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = 0LL;
  if ( !_InterlockedExchange(&tokenTableInitialized, 1) )
  {
    v1 = NetioInitializeWorkQueue(&tokenCleanupWorkQueue, WfpAleTokenCleanupWorkQueueRoutine, 0LL, TcpipDeviceObject);
    if ( v1 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v2, (int)"WfpAleInitializeSecurityTracking", v1);
      v0 = v4;
      if ( v4 )
      {
        _InterlockedExchange(&tokenTableInitialized, 0);
        WfpReportError(v4, "WfpAleInitializeTokenTable");
      }
    }
  }
  return v0;
}
