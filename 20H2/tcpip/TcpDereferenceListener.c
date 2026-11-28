/*
 * XREFs of TcpDereferenceListener @ 0x1C0004C20
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C0004A60 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C0015084 (TcpContinueCreateAndConnect.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00997E0 (TcpCloseListenerWorkQueueRoutine.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F0C00 (InetInspectDereferenceEndpoint.c)
 *     TcpEnumerateListeners @ 0x1C00F8434 (TcpEnumerateListeners.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C010B970 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpSetSockOptListener @ 0x1C010BB50 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C010C0D0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010C4A0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010FEF0 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0099EB0 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rdx

  if ( !*(_DWORD *)(a1 + 24) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 )
  {
    v3 = (_QWORD *)(a1 + 144);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(a1 + 144);
    }
  }
  return v1;
}
