/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C000BD2C
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000B538 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000B6B0 (TcpSackRetransmitTcbSend.c)
 *     UdpSendMessages @ 0x1C002D240 (UdpSendMessages.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C00879F4 (TcpLimitedTransmitTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FF184 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF630 (TcpLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C01047CC (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}
