/*
 * XREFs of IPSecInitAllModules @ 0x1C02391C4
 * Callers:
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     IPSecInitIsRunningOnXboxOne @ 0x1C00A2D9C (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecInitializePacketProcessingModule @ 0x1C00A2E18 (IPSecInitializePacketProcessingModule.c)
 *     WfpCreateLookasideListSimple @ 0x1C00AAD14 (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C00AB7EC (WfpInitializeTimerManager.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C0239008 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecCalloutsRegister @ 0x1C0239380 (IPSecCalloutsRegister.c)
 *     IPSecInitializePacketContextModule @ 0x1C02395FC (IPSecInitializePacketContextModule.c)
 *     IPSecDiagEventInit @ 0x1C0239728 (IPSecDiagEventInit.c)
 *     IPSecInitializeUpcallModule @ 0x1C0239774 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C0239870 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C0239924 (IPSecInitializeSaStoreModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0239A90 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0239C9C (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C0239D3C (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C0239DAC (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0239E4C (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  __int64 v3; // rax

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C020C000);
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
    WfpCreateLookasideListSimple(&stru_1C020BD00, 0x50uLL, 0x636E7049u);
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
