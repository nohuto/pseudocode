/*
 * XREFs of EQoSStopModules @ 0x1C022B988
 * Callers:
 *     InetStopInspectModule @ 0x1C0131150 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C012FA44 (McGenEventUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C016BF64 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022BA80 (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C022BF34 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C022BF70 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C022C3B0 (EQoSHkeClientTerminate.c)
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
