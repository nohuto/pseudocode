/*
 * XREFs of TcpDereferenceListener @ 0x1C00EB7EC
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpEnumerateListeners @ 0x1C007A668 (TcpEnumerateListeners.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00E9A90 (InetInspectDereferenceEndpoint.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C00FCC90 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00FCE30 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C00FD190 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0105460 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  _QWORD *v4; // rdx

  if ( !*(_DWORD *)(a1 + 24) )
    KeBugCheck(0x1Cu);
  v3 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v3 )
  {
    v4 = (_QWORD *)(a1 + 128);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v4);
    }
    else
    {
      *v4 = 0LL;
      TcpCleanupListenerWorkQueueRoutine((_QWORD *)(a1 + 128), (__int64)v4, a3);
    }
  }
  return v3;
}
