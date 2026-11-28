/*
 * XREFs of FlpDestroyInterface @ 0x1C01B00E4
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0067620 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllWolPatternParameters @ 0x1C008C0F0 (FlSetAllWolPatternParameters.c)
 *     FllpCreateLoopbackInterface @ 0x1C00AAFB8 (FllpCreateLoopbackInterface.c)
 *     FlBindAdapter @ 0x1C00AC1C0 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AC9CC (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00ACA8C (FlpDeleteStaleIsolationConfiguration.c)
 *     FlRdmaBindAdapter @ 0x1C00D4CF0 (FlRdmaBindAdapter.c)
 *     FlPktMonRegisterProvider @ 0x1C01AF600 (FlPktMonRegisterProvider.c)
 *     FlUnbindAdapter @ 0x1C01AF810 (FlUnbindAdapter.c)
 *     FlpDestroyClientInterface @ 0x1C01B0090 (FlpDestroyClientInterface.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01B34D4 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B3790 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B3870 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3AA0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B3CB0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B3FF0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B40A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C01B4FB0 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01B5E60 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01B6C70 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B6F10 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01B7210 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01C5180 (FllDeleteInterfaceComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpDestroyInterface(char *P)
{
  __int64 v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v1 = *((_QWORD *)P + 4);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 152));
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
