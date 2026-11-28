/*
 * XREFs of WfpAleInitializeEndpoints @ 0x1C00A3EA8
 * Callers:
 *     WfpAleInitialize @ 0x1C00A38B8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00A4AC0 (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01BCEC8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializeEndpoints()
{
  char v0; // di
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx
  int v5; // [rsp+28h] [rbp-20h]

  v0 = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                752LL,
                                1164274753,
                                0,
                                &endpointPPLookasideList);
  if ( PerProcessorLookasideList
    || (LOWORD(v5) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       80LL,
                                       1816947777,
                                       v5,
                                       &endpointLruLookasideList)) != 0)
    || ((v2 = NetioInitializeWorkQueue(
                &endpointCleanupWorkQueue,
                WfpAlepEndpointCleanupWorkQueueRoutine,
                0LL,
                TcpipDeviceObject)) != 0
      ? (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"NetioInitializeWorkQueue", v2))
      : (v0 = 1),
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
