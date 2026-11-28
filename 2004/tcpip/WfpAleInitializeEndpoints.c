/*
 * XREFs of WfpAleInitializeEndpoints @ 0x1C012EC30
 * Callers:
 *     WfpAleInitialize @ 0x1C012E354 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0124790 (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B1908 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializeEndpoints()
{
  char v0; // di
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx

  v0 = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x2F0uLL,
                                0x45656C41u,
                                0,
                                (__int64 *)&endpointPPLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x50uLL,
                                      0x6C4C6C41u,
                                      0,
                                      (__int64 *)&endpointLruLookasideList)) != 0
    || ((v2 = NetioInitializeWorkQueue(
                &endpointCleanupWorkQueue,
                WfpAlepEndpointCleanupWorkQueueRoutine,
                0LL,
                TcpipDeviceObject)) == 0
      ? (v0 = 1)
      : (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"NetioInitializeWorkQueue", v2)),
        PerProcessorLookasideList) )
  {
    if ( endpointPPLookasideList )
    {
      PplDestroyLookasideList(endpointPPLookasideList, 0x45656C41u);
      endpointPPLookasideList = 0LL;
    }
    if ( endpointLruLookasideList )
    {
      PplDestroyLookasideList(endpointLruLookasideList, 0x6C4C6C41u);
      endpointLruLookasideList = 0LL;
    }
    if ( v0 )
      NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeEndpoints");
  }
  return PerProcessorLookasideList;
}
