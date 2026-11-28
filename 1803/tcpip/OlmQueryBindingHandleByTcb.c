/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x1C00025A4
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     TcpSendDatagramsComplete @ 0x1C0070200 (TcpSendDatagramsComplete.c)
 *     TcpProbeTcbSend @ 0x1C00EFF88 (TcpProbeTcbSend.c)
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
    if ( (*(_DWORD *)(v1 + 308) & 1) != 0 )
      return *(_QWORD *)(v1 + 80);
    return 0LL;
  }
  if ( v2 != 23 || (*(_DWORD *)(v1 + 308) & 2) == 0 )
    return 0LL;
  return *(_QWORD *)(v1 + 136);
}
