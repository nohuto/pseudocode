/*
 * XREFs of WfpAleInitializePeerManagement @ 0x1C012C1A0
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C011D720 (WfpCreatePerProcessorLookasideList.c)
 *     WfpAleInitializePeerTable @ 0x1C0135A74 (WfpAleInitializePeerTable.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializePeerManagement()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 PerProcessorLookasideList; // rbx

  v0 = NetioInitializeWorkQueue(&policyUpdateWorkQueue, WfpAlepPolicyUpdateWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"WfpAleInitializeSecurityTracking", v0);
    goto LABEL_6;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x88uLL,
                                0x50536C41u,
                                0,
                                (__int64 *)&socketPolicyPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0,
                                  0x48uLL,
                                  0x55506C41u,
                                  0,
                                  (__int64 *)&socketQueuePPLookasideList);
    if ( !PerProcessorLookasideList )
    {
      v2 = WfpAleInitializePeerTable();
LABEL_6:
      PerProcessorLookasideList = v2;
      if ( !v2 )
        return PerProcessorLookasideList;
    }
  }
  if ( socketPolicyPPLookasideList )
    PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  if ( socketQueuePPLookasideList )
    PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerManagement");
  return PerProcessorLookasideList;
}
