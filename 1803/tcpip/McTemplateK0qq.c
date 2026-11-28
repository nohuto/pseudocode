/*
 * XREFs of McTemplateK0qq @ 0x1C00F20AC
 * Callers:
 *     TcpUpdateFastopenKey @ 0x1C0078F10 (TcpUpdateFastopenKey.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00F4F24 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpCleanupAf @ 0x1C010A880 (TcpCleanupAf.c)
 *     TcpInitializeAf @ 0x1C010A940 (TcpInitializeAf.c)
 *     CTcpSendCallback @ 0x1C01133F0 (CTcpSendCallback.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C0113A70 (CTcpTryToIncreaseCongestionWindow.c)
 *     CTcpTryToOpenDWnd @ 0x1C0113F5C (CTcpTryToOpenDWnd.c)
 *     UdpCleanupAf @ 0x1C01164A0 (UdpCleanupAf.c)
 *     UdpInitializeAf @ 0x1C0116510 (UdpInitializeAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C013CB10 (EQoSpProcessPolicyChange.c)
 *     EQoSProcessQoSPolicies @ 0x1C020B8D0 (EQoSProcessQoSPolicies.c)
 *     RssControlAddInterface @ 0x1C02113E0 (RssControlAddInterface.c)
 *     RssResetInitialStateUnderLock @ 0x1C0234B90 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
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
  return McGenEventWriteKM(&Context->RegistrationHandle, Descriptor, Activity, 3u, (_EVENT_DATA_DESCRIPTOR *)v6);
}
