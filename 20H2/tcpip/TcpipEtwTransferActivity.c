/*
 * XREFs of TcpipEtwTransferActivity @ 0x1C00EF814
 * Callers:
 *     TcpCreateListener @ 0x1C00044F4 (TcpCreateListener.c)
 *     TcpEnqueueTcbSend @ 0x1C000F550 (TcpEnqueueTcbSend.c)
 *     TcpCreateEndpoint @ 0x1C0019274 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C001994C (UdpCreateEndpoint.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0024020 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpSendMessagesOnPath @ 0x1C002DB60 (UdpSendMessagesOnPath.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0054FF0 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0056870 (TcpIndicateData.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C00FF3A0 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0100B3C (TcpipTransferActivityIDToNBL.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C010AF58 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfoTransfer @ 0x1C00EF2D8 (EtwEx_tidActivityInfoTransfer.c)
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
