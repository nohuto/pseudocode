/*
 * XREFs of IPSecInitAllModules @ 0x1C02351C4
 * Callers:
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 * Callees:
 *     IPSecInitIsRunningOnXboxOne @ 0x1C00B4F6C (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecInitializePacketProcessingModule @ 0x1C00B4FE0 (IPSecInitializePacketProcessingModule.c)
 *     WfpCreateLookasideListSimple @ 0x1C00BA324 (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C00BADC0 (WfpInitializeTimerManager.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C023501C (IPSecInitializeTaskOffloadModule.c)
 *     IPSecCalloutsRegister @ 0x1C0235380 (IPSecCalloutsRegister.c)
 *     IPSecDiagEventInit @ 0x1C02355FC (IPSecDiagEventInit.c)
 *     IPSecInitializePacketContextModule @ 0x1C0235648 (IPSecInitializePacketContextModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C0235774 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C0235870 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C0235924 (IPSecInitializeSaStoreModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0235A90 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0235C9C (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C0235D3C (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C0235DAC (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0235E4C (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  __int64 v3; // rax

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C02083C0);
  if ( inited )
    goto LABEL_22;
  inited = IPSecDiagEventInit();
  if ( inited )
    goto LABEL_22;
  inited = IPSecInitializeCryptoService();
  if ( inited )
    goto LABEL_22;
  *a1 = 1;
  inited = IPsecInitMasterHashTable(a1 + 1);
  if ( inited )
    goto LABEL_22;
  inited = IPSecInitializeSaStoreModule();
  if ( inited )
    goto LABEL_22;
  inited = IPSecInitializeTaskOffloadModule(a1 + 101);
  if ( inited )
    goto LABEL_22;
  inited = IPSecInitializeUpcallModule(a1 + 96);
  if ( inited )
    goto LABEL_22;
  inited = IPSecInitializePacketContextModule(a1 + 2);
  if ( inited )
    goto LABEL_22;
  inited = IPSecInitializePacketProcessingModule();
  if ( inited )
    goto LABEL_22;
  inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
  if ( inited )
    goto LABEL_22;
  inited = IPSecInitializeTunnelModule(a1 + 98);
  if ( inited )
    goto LABEL_22;
  inited = IPsecFwdStateInit();
  if ( inited )
    goto LABEL_22;
  if ( !a1[99] )
  {
    WfpCreateLookasideListSimple(&stru_1C02080C0, 0x50uLL, 0x636E7049u);
    a1[99] = 1;
  }
  inited = IPSecInitializeNsConnectionModule(a1 + 100);
  if ( inited )
    goto LABEL_22;
  if ( !a1[102] )
  {
    v3 = IPSecCalloutsRegister();
    inited = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecInitializeCalloutModule");
    else
      a1[102] = 1;
  }
  if ( inited )
  {
LABEL_22:
    IPSecUnInitAllModules(a1);
    WfpReportErrorIPSec(inited, "IPSecInitAllModules");
  }
  return inited;
}
