/*
 * XREFs of FlpDestroyInterface @ 0x1C000208C
 * Callers:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0081E40 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllWolPatternParameters @ 0x1C00836E0 (FlSetAllWolPatternParameters.c)
 *     FlBindAdapter @ 0x1C019D6E0 (FlBindAdapter.c)
 *     FlPktMonRegisterProvider @ 0x1C019DDC0 (FlPktMonRegisterProvider.c)
 *     FlUnbindAdapter @ 0x1C019DFF0 (FlUnbindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C01A41FC (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01A4448 (FlpDisableIsolationConfiguration.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A4578 (FlpProcessIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A4C20 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A4D00 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5050 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5250 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A5590 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A5640 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C01A6640 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01A8100 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaBindAdapter @ 0x1C01A8980 (FlRdmaBindAdapter.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01A93C0 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01A9950 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01A9C50 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01C16B0 (FllDeleteInterfaceComplete.c)
 *     FllpCreateLoopbackInterface @ 0x1C01C1948 (FllpCreateLoopbackInterface.c)
 * Callees:
 *     PktMonClientComponentUnregister @ 0x1C01B36A0 (PktMonClientComponentUnregister.c)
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
