/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C0060008
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C005E9EC (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0134BBC (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0139D30 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}
