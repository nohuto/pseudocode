/*
 * XREFs of TcpDereferenceListener @ 0x1C0046330
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C000BF34 (TcpContinueCreateAndConnect.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0046170 (TcpCreateListenerInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0092800 (TcpCloseListenerWorkQueueRoutine.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F03F0 (InetInspectDereferenceEndpoint.c)
 *     TcpEnumerateListeners @ 0x1C00F7C04 (TcpEnumerateListeners.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C010B110 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpSetSockOptListener @ 0x1C010B2F0 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C010B870 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010BC40 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010F690 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0092ED0 (TcpCleanupListenerWorkQueueRoutine.c)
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
