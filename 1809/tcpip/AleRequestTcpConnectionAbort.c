/*
 * XREFs of AleRequestTcpConnectionAbort @ 0x1C015CA28
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleStreamLayerChanged @ 0x1C00415C0 (WfpAleStreamLayerChanged.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0094828 (WfpAleReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagramOld @ 0x1C00E3950 (AleInspectTcpDatagramOld.c)
 *     AleRequestConnectionAbort @ 0x1C015C980 (AleRequestConnectionAbort.c)
 *     WfpAleHandleQueryAbort @ 0x1C015F66C (WfpAleHandleQueryAbort.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C015B1A0 (AleAbortConnectionWorkQueueRoutine.c)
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
