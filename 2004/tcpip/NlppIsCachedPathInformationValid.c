/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C005E558
 * Callers:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005C0A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005DD64 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005DEDC (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FE920 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FEDCC (TcpLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0103F6C (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}
