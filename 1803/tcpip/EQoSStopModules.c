/*
 * XREFs of EQoSStopModules @ 0x1C0209934
 * Callers:
 *     InetStopInspectModule @ 0x1C00EA450 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C00E8890 (McGenEventUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0139C3C (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C0209A08 (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C0209EA0 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C0209ED0 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C020A3B0 (EQoSHkeClientTerminate.c)
 */

ULONG EQoSStopModules()
{
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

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
  KeInitializeEvent(&Event, NotificationEvent, 0);
  EQoSpNotificationWorkItemShutdownEvent = &Event;
  if ( _InterlockedDecrement(&EQoSpNotificationWorkItemReference) == 1 )
    KeSetEvent(&Event, 0, 0);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  EQoSStopUnifiedProvider();
  EQoSCleanupPolicyTablesOnModuleStop();
  EQoSHkeClientTerminate();
  EQoSStopPacerClient();
  EQoSCleanupPolicyGlobals();
  return McGenEventUnregister(&EQOS_EVENT_PROVIDER_Context);
}
