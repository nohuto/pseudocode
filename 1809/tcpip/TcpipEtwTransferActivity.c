/*
 * XREFs of TcpipEtwTransferActivity @ 0x1C012FB4C
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpSatisfyReceiveRequests @ 0x1C002E650 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C002EB20 (TcpIndicateData.c)
 *     TcpCreateListener @ 0x1C0046D44 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 *     TcpCreateEndpoint @ 0x1C0090444 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0090CC4 (UdpCreateEndpoint.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0134DD4 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0136048 (TcpipTransferActivityIDToNBL.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C01404B8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfoTransfer @ 0x1C012F9A4 (EtwEx_tidActivityInfoTransfer.c)
 */

NTSTATUS __fastcall TcpipEtwTransferActivity(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS result; // eax
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+30h] [rbp-48h]
  GUID v7; // [rsp+40h] [rbp-38h] BYREF
  GUID v8; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)&v8.Data1 = a1;
  *(_QWORD *)v8.Data4 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  result = Microsoft_Windows_Networking_CorrelationEnabled;
  *(_QWORD *)&v7.Data1 = a2;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v6) = a3;
    return EtwEx_tidActivityInfoTransfer(a1, a2, &v8, &v7, v4, v5, v6);
  }
  return result;
}
