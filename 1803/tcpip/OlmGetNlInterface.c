/*
 * XREFs of OlmGetNlInterface @ 0x1C010159C
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpOffloadAbortRequest @ 0x1C010BE80 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C010C288 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadForwardDatagrams @ 0x1C010C724 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadReceiveReturnMiniport @ 0x1C010D420 (TcpOffloadReceiveReturnMiniport.c)
 *     TcpOffloadSendRequest @ 0x1C010D6B0 (TcpOffloadSendRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmGetNlInterface(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 704);
  v2 = *(_QWORD *)(v1 + 56);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 48) + 16LL) + 24LL) == 2 )
    return *(_QWORD *)(v2 + 40);
  else
    return *(_QWORD *)(v2 + 96);
}
