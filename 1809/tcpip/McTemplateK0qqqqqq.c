/*
 * XREFs of McTemplateK0qqqqqq @ 0x1C01373EC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0038CC0 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     FlFastSendPackets @ 0x1C0089200 (FlFastSendPackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C009BA80 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C009C760 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C009CB70 (FlpParsePacket.c)
 *     FlpSendPacketsHelper @ 0x1C009CD30 (FlpSendPacketsHelper.c)
 *     OlmUpdateInterface @ 0x1C00B0274 (OlmUpdateInterface.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00CDAAC (TcpTcbReassemblyCheckQuota.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00CF6B4 (OlmQuerySetRscCapabilities.c)
 *     OlmProcessRscStateChange @ 0x1C00CF94C (OlmProcessRscStateChange.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0141F0C (TcpCheckSynRcvdLimit.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0145A60 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0146040 (OlmUpdateTcpGlobalParameters.c)
 *     TcpMppStartEpisode @ 0x1C0146CC8 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C0146E94 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C01471E4 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C01473E8 (TcpMppStopEpoch.c)
 *     FlpAcceptPacket @ 0x1C01C11BC (FlpAcceptPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qqqqqq(
        struct _MCGEN_TRACE_CONTEXT *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  char *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  char *v15; // [rsp+60h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-19h]
  char *v17; // [rsp+70h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-9h]
  char *v19; // [rsp+80h] [rbp-1h]
  __int64 v20; // [rsp+88h] [rbp+7h]
  char *v21; // [rsp+90h] [rbp+Fh]
  __int64 v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+D8h] [rbp+57h] BYREF

  v23 = a4;
  v12 = 4LL;
  v11 = &v23;
  v14 = 4LL;
  v13 = &a5;
  v15 = &a6;
  v17 = &a7;
  v19 = &a8;
  v21 = &a9;
  v16 = 4LL;
  v18 = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return McGenEventWrite(a1, a2, a3, 7u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
