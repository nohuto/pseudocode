/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C0079ED8
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0079EA0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00EB90C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C00F4870 (TcpFinishDeferredPortSelection.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01079A0 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0107D00 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0107E70 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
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
