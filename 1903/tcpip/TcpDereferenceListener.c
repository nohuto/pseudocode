/*
 * XREFs of TcpDereferenceListener @ 0x1C007FEAC
 * Callers:
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C007F9E0 (TcpCreateListenerInspectComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0090170 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x1C00A04EC (TcpEnumerateListeners.c)
 *     TcpSetSockOptListener @ 0x1C00C0D48 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00C12C0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01332C0 (InetInspectDereferenceEndpoint.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C0142B80 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0142E00 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0145468 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000 (TcpCleanupListenerWorkQueueRoutine.c)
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
    v3 = (_QWORD *)(a1 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(a1 + 136);
    }
  }
  return v1;
}
