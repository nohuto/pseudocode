/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C008B110
 * Callers:
 *     FlQueryInterface @ 0x1C0089160 (FlQueryInterface.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C008A9A0 (FlpSerializedAddWolPatternWorker.c)
 *     FlpNdisRequest @ 0x1C008ADF4 (FlpNdisRequest.c)
 *     FlpMulticastListSet @ 0x1C008AF28 (FlpMulticastListSet.c)
 *     FlpSetLocalPortWakePattern @ 0x1C008B954 (FlpSetLocalPortWakePattern.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C008F40C (FlpFlushQueuedPmRemoveOids.c)
 *     FlpOpenAdapterComplete @ 0x1C00AAEB8 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AB2AC (FlpProcessIsolationConfiguration.c)
 *     FlpEnableWakeupCapabilities @ 0x1C00AB830 (FlpEnableWakeupCapabilities.c)
 *     FlpEnableWakeup @ 0x1C00C86E0 (FlpEnableWakeup.c)
 *     FlpRestartPnpEvent @ 0x1C00CD5D0 (FlpRestartPnpEvent.c)
 *     FlpSetDirectWolPattern @ 0x1C00D192C (FlpSetDirectWolPattern.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01AF2A4 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01AF418 (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C01B0BF8 (FlpPCFClearFilter.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C01B14D0 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01B1540 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B18B4 (FlpSetDirectTcpPattern.c)
 *     FltpInitializeInterface @ 0x1C01B5080 (FltpInitializeInterface.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01B6BB8 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C01B7270 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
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
  int v14; // eax
  unsigned int v15; // ebx
  const GUID *v16; // r8
  const GUID *v17; // r9
  int v18; // eax
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  int v22; // [rsp+50h] [rbp-B8h] BYREF
  int v23; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE OidRequest[280]; // [rsp+68h] [rbp-A0h] BYREF
  char pData[32]; // [rsp+188h] [rbp+80h] BYREF
  __int64 *v27; // [rsp+1A8h] [rbp+A0h]
  int v28; // [rsp+1B0h] [rbp+A8h]
  int v29; // [rsp+1B4h] [rbp+ACh]
  int *v30; // [rsp+1B8h] [rbp+B0h]
  int v31; // [rsp+1C0h] [rbp+B8h]
  int v32; // [rsp+1C4h] [rbp+BCh]
  unsigned int *v33; // [rsp+1C8h] [rbp+C0h]
  int v34; // [rsp+1D0h] [rbp+C8h]
  int v35; // [rsp+1D4h] [rbp+CCh]
  int *v36; // [rsp+1D8h] [rbp+D0h]
  int v37; // [rsp+1E0h] [rbp+D8h]
  int v38; // [rsp+1E4h] [rbp+DCh]
  int *v39; // [rsp+1E8h] [rbp+E0h]
  int v40; // [rsp+1F0h] [rbp+E8h]
  int v41; // [rsp+1F4h] [rbp+ECh]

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
      v13 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
        v13 = *(_DWORD *)&OidRequest[56];
      *a7 = v13;
    }
    v12 = 3221291030LL;
  }
  v14 = NdisConvertNdisStatusToNtStatus(v12);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 4) != 0 )
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_FRAMING_OID_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 936),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a4,
        v14);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v18 = *(_DWORD *)(a1 + 936);
      v29 = 0;
      v32 = 0;
      v35 = 0;
      v38 = 0;
      v41 = 0;
      v22 = v18;
      v23 = *(_DWORD *)(a1 + 1004);
      v27 = &v24;
      v30 = &v20;
      v33 = &v21;
      v36 = &v22;
      v39 = &v23;
      v24 = 2048LL;
      v20 = a4;
      v21 = v15;
      v28 = 8;
      v31 = 4;
      v34 = 4;
      v37 = 4;
      v40 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2D65, v16, v17, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v15;
}
