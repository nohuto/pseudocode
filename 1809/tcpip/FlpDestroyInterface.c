/*
 * XREFs of FlpDestroyInterface @ 0x1C01AEB44
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C009BA80 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllWolPatternParameters @ 0x1C00AAA80 (FlSetAllWolPatternParameters.c)
 *     FllpCreateLoopbackInterface @ 0x1C00BA5B0 (FllpCreateLoopbackInterface.c)
 *     FlBindAdapter @ 0x1C00BB7D0 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00BBE5C (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00BBF10 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlRdmaBindAdapter @ 0x1C00E0F10 (FlRdmaBindAdapter.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01ACD88 (FlpDisableIsolationConfiguration.c)
 *     FlUnbindAdapter @ 0x1C01AE2A0 (FlUnbindAdapter.c)
 *     FlpDestroyClientInterface @ 0x1C01AEAF0 (FlpDestroyClientInterface.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B0B40 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B0C20 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B0E50 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B1050 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B1390 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B1440 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C01B21A0 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01B3004 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01B3E20 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B40C0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01B43B0 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01C1930 (FllDeleteInterfaceComplete.c)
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
