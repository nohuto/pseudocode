/*
 * XREFs of McTemplateK0pqqq @ 0x1C013401C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     NdkpiControlCqInterruptModeration @ 0x1C00C3380 (NdkpiControlCqInterruptModeration.c)
 *     NdkpiGetRemoteTokenFromMr @ 0x1C00D0CF0 (NdkpiGetRemoteTokenFromMr.c)
 *     NdkpiGetPrivilegedMemoryRegionToken @ 0x1C00DB810 (NdkpiGetPrivilegedMemoryRegionToken.c)
 *     NdkpiGetPeerAddress @ 0x1C00DC2C0 (NdkpiGetPeerAddress.c)
 *     NdkpiGetLocalAddress @ 0x1C00DD2C0 (NdkpiGetLocalAddress.c)
 *     TcpDeplumbWakePattern @ 0x1C0138680 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C0139AF0 (TcpPlumbWakePattern.c)
 *     CubicEcnEchoCallback @ 0x1C01486B4 (CubicEcnEchoCallback.c)
 *     CTcpGammaTuningByEmulation @ 0x1C014C0E8 (CTcpGammaTuningByEmulation.c)
 *     NdkpiGetListenerLocalAddress @ 0x1C01B6770 (NdkpiGetListenerLocalAddress.c)
 *     NdkpiGetLocalTokenFromMr @ 0x1C01B6870 (NdkpiGetLocalTokenFromMr.c)
 *     NdkpiGetRemoteTokenFromMw @ 0x1C01B6910 (NdkpiGetRemoteTokenFromMw.c)
 *     NdkpiGetSharedEndpointLocalAddress @ 0x1C01B69B0 (NdkpiGetSharedEndpointLocalAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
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
