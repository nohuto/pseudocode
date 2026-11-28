/*
 * XREFs of McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0018440 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C004F6DC (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0050308 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     OlmUpdateInterface @ 0x1C00905E4 (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00907D0 (OlmProcessRscStateChange.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FC0B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00FC69C (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00FCE44 (OlmUpdateTcpGlobalParameters.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010DBC8 (TcpCheckSynRcvdLimit.c)
 *     TcpMppStartEpisode @ 0x1C0113C90 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C0113E5C (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C01141A8 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C01143A0 (TcpMppStopEpoch.c)
 *     FlpLogPacketDiscard @ 0x1C01A6ADC (FlpLogPacketDiscard.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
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
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)v10);
}
