/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C009B6BC
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C009B680 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00D5090 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0131D2C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0138F38 (TcpFinishDeferredPortSelection.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C01450C0 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0145250 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  _QWORD *v5; // rdx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v3 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v3 )
  {
    v5 = (_QWORD *)(a1 + 120);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v5);
    }
    else
    {
      *v5 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 120), (__int64)v5, a3);
    }
  }
  return v3;
}
