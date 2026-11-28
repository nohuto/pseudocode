/*
 * XREFs of FlpDestroyInterface @ 0x1C000208C
 * Callers:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0088A60 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllWolPatternParameters @ 0x1C008A340 (FlSetAllWolPatternParameters.c)
 *     FlBindAdapter @ 0x1C019E4D0 (FlBindAdapter.c)
 *     FlPktMonRegisterProvider @ 0x1C019EBB0 (FlPktMonRegisterProvider.c)
 *     FlUnbindAdapter @ 0x1C019EDE0 (FlUnbindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C01A4FEC (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01A5238 (FlpDisableIsolationConfiguration.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A5368 (FlpProcessIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A5A10 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A5AF0 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5E40 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A6040 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A6380 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A6430 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C01A7430 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01A8EF0 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaBindAdapter @ 0x1C01A9770 (FlRdmaBindAdapter.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01AA1B0 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01AA740 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01AAA40 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01C24A0 (FllDeleteInterfaceComplete.c)
 *     FllpCreateLoopbackInterface @ 0x1C01C2738 (FllpCreateLoopbackInterface.c)
 * Callees:
 *     PktMonClientComponentUnregister @ 0x1C01B4490 (PktMonClientComponentUnregister.c)
 */

void __fastcall FlpDestroyInterface(char *P)
{
  __int64 v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v1 = *((_QWORD *)P + 4);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 152));
  PktMonClientComponentUnregister(P + 1368);
  IoFreeWorkItem(*((PIO_WORKITEM *)P + 12));
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 10);
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  v4 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 9);
  if ( v4 )
    ExFreeCacheAwareRundownProtection(v4);
  v5 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 8);
  if ( v5 )
    ExFreeCacheAwareRundownProtection(v5);
  ExFreePoolWithTag(P, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v1 + 216) + 16LL));
}
