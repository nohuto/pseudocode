/*
 * XREFs of AleRequestTcpConnectionAbort @ 0x1C015E608
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C001C4E0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0086B78 (WfpAleReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C00886A4 (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C00894E0 (WfpAleStreamLayerChanged.c)
 *     AleRequestConnectionAbort @ 0x1C015E560 (AleRequestConnectionAbort.c)
 *     WfpAleHandleQueryAbort @ 0x1C01615C4 (WfpAleHandleQueryAbort.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C015CC40 (AleAbortConnectionWorkQueueRoutine.c)
 */

__int64 __fastcall AleRequestTcpConnectionAbort(__int16 a1, __int64 a2, __int16 a3, _DWORD *a4, int a5, __int16 a6)
{
  __int64 v10; // rbx
  char *v11; // r9
  void *v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v13[0] = 0LL;
  v10 = WfpPoolAllocNonPaged(0x38uLL, 0x41656C41u, v13);
  if ( v10 )
  {
    WfpPoolFree(v13);
    WfpReportError(v10, (int)"AleRequestTcpConnectionAbort");
  }
  else
  {
    v11 = (char *)v13[0];
    *(_WORD *)v13[0] = a1;
    *((_QWORD *)v11 + 1) = a2;
    *((_WORD *)v11 + 8) = a3;
    *((_DWORD *)v11 + 9) = a5;
    *((_WORD *)v11 + 20) = a6;
    if ( a1 == 2 )
      *((_DWORD *)v11 + 5) = *a4;
    else
      *(_OWORD *)(v11 + 20) = *(_OWORD *)a4;
    if ( KeGetCurrentIrql() )
      NetioInsertWorkQueue(&abortConnectionWorkQueue, v11 + 48);
    else
      AleAbortConnectionWorkQueueRoutine((__int64)(v11 + 48));
  }
  return v10;
}
