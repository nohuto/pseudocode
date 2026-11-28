/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C0080E10
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C007D9A0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0080990 (TcpCreateListenerInspectComplete.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00C8950 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C013413C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013B510 (TcpFinishDeferredPortSelection.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0146DE0 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0146F70 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v2; // rdx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (_QWORD *)(a1 + 128);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v2);
    }
    else
    {
      *v2 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(a1 + 128);
    }
  }
  return v1;
}
