/*
 * XREFs of FseWskEnqueueOp @ 0x1C01B70F0
 * Callers:
 *     FseCloseListeningSocket @ 0x1C01B4700 (FseCloseListeningSocket.c)
 *     FseStartListeningSocket @ 0x1C01B477C (FseStartListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1C01B47D0 (FseWskAcceptEvent.c)
 *     FseWskOpStopListen @ 0x1C01B4CB0 (FseWskOpStopListen.c)
 *     FseCloseConnectionSocket @ 0x1C01B6C7C (FseCloseConnectionSocket.c)
 *     FseWskDisconnectIrpCompletionRoutine @ 0x1C01B7080 (FseWskDisconnectIrpCompletionRoutine.c)
 *     FseWskReceiveIrpCompletionRoutine @ 0x1C01B7810 (FseWskReceiveIrpCompletionRoutine.c)
 *     FseSendRequestMessage @ 0x1C01B85C8 (FseSendRequestMessage.c)
 *     FseSendResponseMessage @ 0x1C01B893C (FseSendResponseMessage.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01B8B50 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnSendComplete @ 0x1C01B8E80 (OnSendComplete.c)
 *     OnSessionConnected @ 0x1C01B8FD8 (OnSessionConnected.c)
 * Callees:
 *     <none>
 */

int __fastcall FseWskEnqueueOp(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY *v3; // rbx
  PSLIST_ENTRY v4; // rax

  Next = ListEntry[2].Next;
  if ( LOBYTE(Next->Next) )
    v3 = Next[3].Next;
  else
    v3 = Next[10].Next;
  *((_QWORD *)&ListEntry[1].Next + 1) = a2;
  v4 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v3, ListEntry);
  if ( !v4 )
    LODWORD(v4) = KeSetEvent((PRKEVENT)&v3[1], 0, 0);
  return (int)v4;
}
