/*
 * XREFs of TcpipEtwTransferActivity @ 0x1C00E89D8
 * Callers:
 *     TcpCreateListener @ 0x1C0004A44 (TcpCreateListener.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0026670 (UdpSendMessagesOnPathCreation.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     UdpCreateEndpoint @ 0x1C005F088 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C00603DC (TcpCreateEndpoint.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     TcpIndicateData @ 0x1C006F700 (TcpIndicateData.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C00EF898 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C00F0F50 (TcpipTransferActivityIDToNBL.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C00FC294 (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C00FC2E4 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfoTransfer @ 0x1C00E8648 (EtwEx_tidActivityInfoTransfer.c)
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
