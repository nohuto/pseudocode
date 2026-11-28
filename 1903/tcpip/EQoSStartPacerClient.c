/*
 * XREFs of EQoSStartPacerClient @ 0x1C025EECC
 * Callers:
 *     EQoSStartModules @ 0x1C025ECB8 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  NmrClientHandle = 0LL;
  EQoSPacerContext.ClientRegistrationInstance.Number = 0;
  qword_1C0207338 = 0LL;
  qword_1C0207330 = (__int64)&EQoSPacerClientDispatch;
  EQoSPacerContext.ClientAttachProvider = (PNPI_CLIENT_ATTACH_PROVIDER_FN)EQoSAttachQoSProvider;
  EQoSPacerContext.ClientCleanupBindingContext = (PNPI_CLIENT_CLEANUP_BINDING_CONTEXT_FN)EQoSCleanupBindingContext;
  EQoSPacerContext.ClientDetachProvider = (PNPI_CLIENT_DETACH_PROVIDER_FN)EQoSDetachQoSProvider;
  EQoSPacerContext.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_EQOS_MODULEID;
  EQoSPacerContext.ClientRegistrationInstance.NpiId = (PNPIID)&NPI_QOS_INTERFACE_ID;
  dword_1C0207340 = 1;
  KeInitializeSpinLock(&qword_1C0207348);
  dword_1C0207350 = 0;
  return NmrRegisterClient(&EQoSPacerContext, &EQoSPacerContext, &NmrClientHandle);
}
