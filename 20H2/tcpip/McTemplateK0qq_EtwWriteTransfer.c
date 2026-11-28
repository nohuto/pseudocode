/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer @ 0x1C0101E00
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031950 (IpNlpSetSessionInfo.c)
 *     TcpUpdateFastopenKey @ 0x1C004ED28 (TcpUpdateFastopenKey.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C0103E14 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpCleanupAf @ 0x1C01174E0 (TcpCleanupAf.c)
 *     TcpInitializeAf @ 0x1C01175A0 (TcpInitializeAf.c)
 *     CTcpSend @ 0x1C0118C90 (CTcpSend.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C0119214 (CTcpTryToIncreaseCongestionWindow.c)
 *     CTcpTryToOpenDWnd @ 0x1C01196D4 (CTcpTryToOpenDWnd.c)
 *     UdpCleanupAf @ 0x1C011DDF0 (UdpCleanupAf.c)
 *     UdpInitializeAf @ 0x1C011DE60 (UdpInitializeAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C0145EAC (EQoSpProcessPolicyChange.c)
 *     IpFlcAddSubInterface @ 0x1C014FD50 (IpFlcAddSubInterface.c)
 *     Ipv4pReassembleDatagram @ 0x1C01913E8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pValidateHopByHopOptionsForSend @ 0x1C0192660 (Ipv4pValidateHopByHopOptionsForSend.c)
 *     Ipv6pReassembleDatagram @ 0x1C019A4FC (Ipv6pReassembleDatagram.c)
 *     Ipv6pValidateHopByHopOptionsForSend @ 0x1C019B980 (Ipv6pValidateHopByHopOptionsForSend.c)
 *     EQoSProcessQoSPolicies @ 0x1C022F418 (EQoSProcessQoSPolicies.c)
 *     RssControlAddInterface @ 0x1C02352A0 (RssControlAddInterface.c)
 *     RssResetInitialStateUnderLock @ 0x1C025A4D8 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v6[2] = &v12;
  v7 = 4;
  v8 = 0;
  v9 = &a5;
  v10 = 4;
  v11 = 0;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
