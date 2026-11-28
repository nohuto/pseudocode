/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x1C0066FB8
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C005C190 (TcpSendDatagramsComplete.c)
 *     TcpProbeTcbSend @ 0x1C0137A4C (TcpProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmQueryBindingHandleByTcb(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax

  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
  v2 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v2 == 2 )
  {
    if ( (*(_DWORD *)(v1 + 216) & 1) != 0 )
      return *(_QWORD *)(v1 + 48);
    return 0LL;
  }
  if ( v2 != 23 || (*(_DWORD *)(v1 + 216) & 2) == 0 )
    return 0LL;
  return *(_QWORD *)(v1 + 72);
}
