/*
 * XREFs of McTemplateK0pqqq @ 0x1C01368F0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C0054B78 (TcpEnqueueTcbSack.c)
 *     NdkpiControlCqInterruptModeration @ 0x1C00BBCF0 (NdkpiControlCqInterruptModeration.c)
 *     NdkpiGetRemoteTokenFromMr @ 0x1C00C9330 (NdkpiGetRemoteTokenFromMr.c)
 *     NdkpiGetLocalAddress @ 0x1C00D1410 (NdkpiGetLocalAddress.c)
 *     NdkpiGetPrivilegedMemoryRegionToken @ 0x1C00D2170 (NdkpiGetPrivilegedMemoryRegionToken.c)
 *     TcpDeplumbWakePattern @ 0x1C013B2C0 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C013C480 (TcpPlumbWakePattern.c)
 *     CubicEcnEcho @ 0x1C014A6F8 (CubicEcnEcho.c)
 *     CTcpGammaTuningByEmulation @ 0x1C014C5A4 (CTcpGammaTuningByEmulation.c)
 *     NdkpiGetListenerLocalAddress @ 0x1C01B9D90 (NdkpiGetListenerLocalAddress.c)
 *     NdkpiGetLocalTokenFromMr @ 0x1C01B9E90 (NdkpiGetLocalTokenFromMr.c)
 *     NdkpiGetPeerAddress @ 0x1C01B9F30 (NdkpiGetPeerAddress.c)
 *     NdkpiGetRemoteTokenFromMw @ 0x1C01BA040 (NdkpiGetRemoteTokenFromMw.c)
 *     NdkpiGetSharedEndpointLocalAddress @ 0x1C01BA0E0 (NdkpiGetSharedEndpointLocalAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG __stdcall McTemplateK0pqqq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const void *Arg0,
        const unsigned int Arg1,
        const unsigned int Arg2,
        const unsigned int Arg3)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-21h] BYREF
  const void **v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  const unsigned int *p_Arg1; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  const unsigned int *p_Arg2; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  const unsigned int *p_Arg3; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  const void *v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = Arg0;
  v10 = 8LL;
  v9 = &v17;
  v12 = 4LL;
  p_Arg1 = &Arg1;
  p_Arg2 = &Arg2;
  p_Arg3 = &Arg3;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite(Context, Descriptor, Activity, 5u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
