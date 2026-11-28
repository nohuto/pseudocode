/*
 * XREFs of WfpAleInitializeAuthorizationEngine @ 0x1C012F55C
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C011D720 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeAuthorizationEngine()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 PerProcessorLookasideList; // rbx

  v0 = NetioInitializeWorkQueue(&abortConnectionWorkQueue, AleAbortConnectionWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v2 = "WfpAleInitializeSecurityTracking";
    goto LABEL_6;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x148uLL,
                                0x55656C41u,
                                0,
                                (__int64 *)&authorizeContextPPLookasideList);
  if ( PerProcessorLookasideList )
  {
LABEL_7:
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeAuthorizationEngine");
    return PerProcessorLookasideList;
  }
  v0 = WfpCreatePerProcessorLookasideList(0, 0, 0, 0x18uLL, 0x69656C41u, 0, (__int64 *)&gEdgeIFPPLookasideList);
  if ( v0 )
  {
    v2 = "AleFlowManagementStartup";
LABEL_6:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
    if ( PerProcessorLookasideList )
      goto LABEL_7;
  }
  return PerProcessorLookasideList;
}
