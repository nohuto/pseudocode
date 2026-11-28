/*
 * XREFs of WfpAleInitializeTokenTable @ 0x1C013F72C
 * Callers:
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 *     WfpAleInitializeIo @ 0x1C01412C4 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 WfpAleInitializeTokenTable()
{
  __int64 v0; // rdi
  int v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax

  v0 = 0LL;
  if ( !_InterlockedExchange(&tokenTableInitialized, 1) )
  {
    v1 = NetioInitializeWorkQueue(&tokenCleanupWorkQueue, WfpAleTokenCleanupWorkQueueRoutine, 0LL, TcpipDeviceObject);
    if ( v1 )
    {
      v3 = WfpReportSysErrorAsNtStatus(v2, (int)"WfpAleInitializeSecurityTracking", v1);
      v0 = v3;
      if ( v3 )
      {
        _InterlockedExchange(&tokenTableInitialized, 0);
        WfpReportError(v3, (int)"WfpAleInitializeTokenTable");
      }
    }
  }
  return v0;
}
