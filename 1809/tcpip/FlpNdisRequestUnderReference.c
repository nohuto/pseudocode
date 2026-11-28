/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C00AB128
 * Callers:
 *     FlpSerializedAddWolPatternWorker @ 0x1C00AAA00 (FlpSerializedAddWolPatternWorker.c)
 *     FlpNdisRequest @ 0x1C00AADE8 (FlpNdisRequest.c)
 *     FlpMulticastListSet @ 0x1C00AAF20 (FlpMulticastListSet.c)
 *     FlpSetLocalPortWakePattern @ 0x1C00AB340 (FlpSetLocalPortWakePattern.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00ACF10 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00BBE5C (FlpProcessIsolationConfiguration.c)
 *     FlpEnableWakeupCapabilities @ 0x1C00BC390 (FlpEnableWakeupCapabilities.c)
 *     FlpEnableWakeup @ 0x1C00D6200 (FlpEnableWakeup.c)
 *     FlpRestartPnpEvent @ 0x1C00D9A14 (FlpRestartPnpEvent.c)
 *     FlpSetDirectWolPattern @ 0x1C00E0954 (FlpSetDirectWolPattern.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01AD934 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01ADAA8 (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C01AEEDC (FlpPCFClearFilter.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C01AF700 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01AF800 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01AFC10 (FlpSetDirectTcpPattern.c)
 *     FltpInitializeInterface @ 0x1C01B1D30 (FltpInitializeInterface.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01B3838 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C01B3EE0 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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
  int v14; // eax
  _BYTE OidRequest[280]; // [rsp+38h] [rbp-D0h] BYREF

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
      v14 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
        v14 = *(_DWORD *)&OidRequest[56];
      *a7 = v14;
    }
    v12 = 3221291030LL;
  }
  return NdisConvertNdisStatusToNtStatus(v12);
}
