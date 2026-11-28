/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C006B894
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C00019A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00EF690 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00F58A0 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}
