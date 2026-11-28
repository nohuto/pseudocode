/*
 * XREFs of FlpDestroyInterface @ 0x1C01B0624
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0041FE0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllWolPatternParameters @ 0x1C008AA20 (FlSetAllWolPatternParameters.c)
 *     FllpCreateLoopbackInterface @ 0x1C00A9918 (FllpCreateLoopbackInterface.c)
 *     FlBindAdapter @ 0x1C00AAB20 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AB2AC (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00AB36C (FlpDeleteStaleIsolationConfiguration.c)
 *     FlRdmaBindAdapter @ 0x1C00D23A0 (FlRdmaBindAdapter.c)
 *     FlPktMonRegisterProvider @ 0x1C01AFB40 (FlPktMonRegisterProvider.c)
 *     FlUnbindAdapter @ 0x1C01AFD50 (FlUnbindAdapter.c)
 *     FlpDestroyClientInterface @ 0x1C01B05D0 (FlpDestroyClientInterface.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01B3A14 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B3CD0 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B3DB0 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3FE0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B41F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B4530 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B45E0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C01B54F0 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01B63A0 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01B71B0 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B7450 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01B7750 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01C56C0 (FllDeleteInterfaceComplete.c)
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
