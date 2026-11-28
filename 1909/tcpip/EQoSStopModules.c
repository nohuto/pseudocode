/*
 * XREFs of EQoSStopModules @ 0x1C022F8D8
 * Callers:
 *     InetStopInspectModule @ 0x1C01334C0 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C0131C64 (McGenEventUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C016D970 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022F96C (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x1C022F9D0 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x1C022FE94 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C022FED0 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C0230330 (EQoSHkeClientTerminate.c)
 */

ULONG EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( EQoSpExtensionRegistration )
  {
    ExUnregisterExtension();
    EQoSpExtensionRegistration = 0LL;
  }
  if ( EQoSpNmrBindingContext )
  {
    ExFreePoolWithTag(EQoSpNmrBindingContext, 0x79535145u);
    EQoSpNmrBindingContext = 0LL;
  }
  PcwUnregister(PolicyCounterSet);
  EQoSPrepareForShutdown();
  EQoSStopUnifiedProvider();
  EQoSCleanupPolicyTablesOnModuleStop(v1, v0, v2);
  EQoSHkeClientTerminate();
  EQoSStopPacerClient();
  EQoSCleanupPolicyGlobals();
  return McGenEventUnregister(&EQOS_EVENT_PROVIDER_Context);
}
