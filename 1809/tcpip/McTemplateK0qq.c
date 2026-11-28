/*
 * XREFs of McTemplateK0qq @ 0x1C01372E4
 * Callers:
 *     TcpUpdateFastopenKey @ 0x1C009AC84 (TcpUpdateFastopenKey.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00BA24C (TcpInitializeFastopenKeyGeneration.c)
 *     TcpInitializeAf @ 0x1C00D92A0 (TcpInitializeAf.c)
 *     UdpInitializeAf @ 0x1C00E08C0 (UdpInitializeAf.c)
 *     TcpCleanupAf @ 0x1C0148EB0 (TcpCleanupAf.c)
 *     CTcpSendCallback @ 0x1C014C64C (CTcpSendCallback.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C014CCB4 (CTcpTryToIncreaseCongestionWindow.c)
 *     CTcpTryToOpenDWnd @ 0x1C014D1A8 (CTcpTryToOpenDWnd.c)
 *     UdpCleanupAf @ 0x1C014EF30 (UdpCleanupAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C016EA74 (EQoSpProcessPolicyChange.c)
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1C022D778 (EQoSProcessQoSPolicies.c)
 *     RssResetInitialStateUnderLock @ 0x1C0256A88 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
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
