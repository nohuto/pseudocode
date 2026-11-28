/*
 * XREFs of FlpDestroyInterface @ 0x1C0193F50
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0015AA0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlPnpEvent @ 0x1C007D900 (FlPnpEvent.c)
 *     FlStatus @ 0x1C007DBE0 (FlStatus.c)
 *     FlSetAllWolPatternParameters @ 0x1C00801A0 (FlSetAllWolPatternParameters.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C018ED78 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C018EFA0 (FlpDisableIsolationConfiguration.c)
 *     FlpProcessIsolationConfiguration @ 0x1C018F0A4 (FlpProcessIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C018F950 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C018FA20 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C018FD70 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C018FF50 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C0190280 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C0190330 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C0191100 (FltpUninitializeInterface.c)
 *     FlBindAdapter @ 0x1C0192040 (FlBindAdapter.c)
 *     FlDeleteInterfaceComplete @ 0x1C0192540 (FlDeleteInterfaceComplete.c)
 *     FlUnbindAdapter @ 0x1C0192760 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C0192BD0 (FlpAddInterfaceComplete.c)
 *     FlpDeleteInterface @ 0x1C0193E34 (FlpDeleteInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C0198664 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaBindAdapter @ 0x1C0198FB0 (FlRdmaBindAdapter.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C0199780 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C0199C90 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C0199F40 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01A9C40 (FllDeleteInterfaceComplete.c)
 *     FllpCreateLoopbackInterface @ 0x1C01A9ED0 (FllpCreateLoopbackInterface.c)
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
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 304) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v1 + 304) + 16LL));
}
