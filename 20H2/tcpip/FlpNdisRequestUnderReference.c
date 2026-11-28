/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C0098FEC
 * Callers:
 *     FlpSerializedAddWolPatternWorker @ 0x1C008A2C0 (FlpSerializedAddWolPatternWorker.c)
 *     FlpMulticastListSet @ 0x1C008AD78 (FlpMulticastListSet.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C008F6EC (FlpFlushQueuedPmRemoveOids.c)
 *     FlpNdisRequest @ 0x1C0098F3C (FlpNdisRequest.c)
 *     Fl8pPCFSetARPFilter @ 0x1C019DDC8 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C019DF40 (Fl8pPCFSetUDPFilter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019F400 (FlpAddLocalPortWolPattern.c)
 *     FlpEnableWakeupCapabilities @ 0x1C01A0924 (FlpEnableWakeupCapabilities.c)
 *     FlpOpenAdapterComplete @ 0x1C01A12F8 (FlpOpenAdapterComplete.c)
 *     FlpPCFClearFilter @ 0x1C01A1764 (FlpPCFClearFilter.c)
 *     FlpRestartPnpEvent @ 0x1C01A1FFC (FlpRestartPnpEvent.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C01A2270 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01A22E0 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A26B0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A2B54 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A2CEC (FlpSetLocalPortWakePattern.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A5368 (FlpProcessIsolationConfiguration.c)
 *     FltpInitializeInterface @ 0x1C01A6FC0 (FltpInitializeInterface.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01A9BB8 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C01AA2A0 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD5B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011AE60 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpNdisRequestUnderReference(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  int v16; // eax
  int v17; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-BCh] BYREF
  int v19; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE OidRequest[280]; // [rsp+68h] [rbp-A0h] BYREF
  char v23[32]; // [rsp+188h] [rbp+80h] BYREF
  __int64 *v24; // [rsp+1A8h] [rbp+A0h]
  int v25; // [rsp+1B0h] [rbp+A8h]
  int v26; // [rsp+1B4h] [rbp+ACh]
  int *v27; // [rsp+1B8h] [rbp+B0h]
  int v28; // [rsp+1C0h] [rbp+B8h]
  int v29; // [rsp+1C4h] [rbp+BCh]
  unsigned int *v30; // [rsp+1C8h] [rbp+C0h]
  int v31; // [rsp+1D0h] [rbp+C8h]
  int v32; // [rsp+1D4h] [rbp+CCh]
  int *v33; // [rsp+1D8h] [rbp+D0h]
  int v34; // [rsp+1E0h] [rbp+D8h]
  int v35; // [rsp+1E4h] [rbp+DCh]
  int *v36; // [rsp+1E8h] [rbp+E0h]
  int v37; // [rsp+1F0h] [rbp+E8h]
  int v38; // [rsp+1F4h] [rbp+ECh]

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  *(_QWORD *)&OidRequest[40] = a5;
  *(_DWORD *)&OidRequest[48] = a6;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = a3;
  *(_DWORD *)&OidRequest[32] = a4;
  if ( a3 > 1 )
    *(_DWORD *)&OidRequest[52] = a6;
  v11 = NdisOidRequest(*(NDIS_HANDLE *)(a1 + 1024), (PNDIS_OID_REQUEST)OidRequest);
  v12 = v11;
  if ( v11 == 259 )
  {
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v12 = *(unsigned int *)&OidRequest[272];
  }
  if ( (((_DWORD)v12 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v12 == -1073676265 )
      v12 = 3221225659LL;
  }
  else
  {
    if ( a7 )
    {
      v16 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
        v16 = *(_DWORD *)&OidRequest[56];
      *a7 = v16;
    }
    v12 = 3221291030LL;
  }
  v13 = NdisConvertNdisStatusToNtStatus(v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D8C & 4) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_FRAMING_OID_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 936),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a4,
        v13);
    if ( (unsigned int)dword_1C0200D50 > 5
      && (qword_1C0200D60 & 0x400000000000LL) != 0
      && (qword_1C0200D68 & 0x400000000000LL) == qword_1C0200D68 )
    {
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v35 = 0;
      v38 = 0;
      v24 = &v21;
      v27 = &v17;
      v30 = &v18;
      v19 = *(_DWORD *)(a1 + 936);
      v33 = &v19;
      v20 = *(_DWORD *)(a1 + 1004);
      v36 = &v20;
      v21 = 2048LL;
      v25 = 8;
      v17 = a4;
      v28 = 4;
      v18 = v14;
      v31 = 4;
      v34 = 4;
      v37 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (int)&dword_1C0200D50,
        (int)&dword_1C01D153A,
        0,
        0,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    }
  }
  return v14;
}
