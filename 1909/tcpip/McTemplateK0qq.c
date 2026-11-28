/*
 * XREFs of McTemplateK0qq @ 0x1C013981C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006EC00 (IpNlpSetSessionInfo.c)
 *     TcpUpdateFastopenKey @ 0x1C007F974 (TcpUpdateFastopenKey.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00AAC3C (TcpInitializeFastopenKeyGeneration.c)
 *     IpFlcAddSubInterface @ 0x1C00C4B40 (IpFlcAddSubInterface.c)
 *     Ipv4pReassembleDatagram @ 0x1C00CA904 (Ipv4pReassembleDatagram.c)
 *     TcpInitializeAf @ 0x1C00CC8F0 (TcpInitializeAf.c)
 *     UdpInitializeAf @ 0x1C00D46F0 (UdpInitializeAf.c)
 *     TcpCleanupAf @ 0x1C014A500 (TcpCleanupAf.c)
 *     CTcpSend @ 0x1C014C3EC (CTcpSend.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C014CA38 (CTcpTryToIncreaseCongestionWindow.c)
 *     CTcpTryToOpenDWnd @ 0x1C014CF00 (CTcpTryToOpenDWnd.c)
 *     UdpCleanupAf @ 0x1C0150020 (UdpCleanupAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C01703D4 (EQoSpProcessPolicyChange.c)
 *     Ipv4pValidateHopByHopOptionsForSend @ 0x1C01A5860 (Ipv4pValidateHopByHopOptionsForSend.c)
 *     Ipv6pReassembleDatagram @ 0x1C01ABB2C (Ipv6pReassembleDatagram.c)
 *     Ipv6pValidateHopByHopOptionsForSend @ 0x1C01ACF40 (Ipv6pValidateHopByHopOptionsForSend.c)
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1C023176C (EQoSProcessQoSPolicies.c)
 *     RssResetInitialStateUnderLock @ 0x1C025AADC (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG __stdcall McTemplateK0qq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const unsigned int Arg0,
        const unsigned int Arg1)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  const unsigned int *p_Arg1; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  unsigned int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = Arg0;
  v6[2] = &v12;
  v7 = 4;
  v8 = 0;
  p_Arg1 = &Arg1;
  v10 = 4;
  v11 = 0;
  return McGenEventWrite(Context, Descriptor, Activity, 3u, (EVENT_DATA_DESCRIPTOR *)v6);
}
