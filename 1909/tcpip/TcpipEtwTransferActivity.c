/*
 * XREFs of TcpipEtwTransferActivity @ 0x1C0131D9C
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     UdpCreateEndpoint @ 0x1C0022544 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C0022EF0 (TcpCreateEndpoint.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0037330 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0039770 (TcpIndicateData.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x1C0053CE0 (UdpSendMessagesOnPath.c)
 *     TcpCreateListener @ 0x1C007FAB4 (TcpCreateListener.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C013730C (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0138580 (TcpipTransferActivityIDToNBL.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C0141D68 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfoTransfer @ 0x1C0131BC4 (EtwEx_tidActivityInfoTransfer.c)
 */

NTSTATUS __fastcall TcpipEtwTransferActivity(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS result; // eax
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+30h] [rbp-48h]
  GUID v7; // [rsp+40h] [rbp-38h] BYREF
  GUID v8; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)v8.Data4 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  result = Microsoft_Windows_Networking_CorrelationEnabled;
  *(_QWORD *)&v8.Data1 = a1;
  *(_QWORD *)&v7.Data1 = a2;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v6) = a3;
    return EtwEx_tidActivityInfoTransfer(a1, a2, &v8, &v7, v4, v5, v6);
  }
  return result;
}
