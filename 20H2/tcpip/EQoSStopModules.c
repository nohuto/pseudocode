/*
 * XREFs of EQoSStopModules @ 0x1C022D06C
 * Callers:
 *     InetStopInspectModule @ 0x1C00F15F0 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C00EF4D8 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0142E14 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022D120 (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x1C022D184 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x1C022D650 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C022D690 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C022DC30 (EQoSHkeClientTerminate.c)
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( qword_1C020C778 )
  {
    CmUnregisterMachineHiveLoadedNotification();
    qword_1C020C778 = 0LL;
  }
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
  return McGenEventUnregister_EtwUnregister(EQOS_EVENT_PROVIDER_Context);
}
