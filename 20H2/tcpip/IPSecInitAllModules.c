/*
 * XREFs of IPSecInitAllModules @ 0x1C023D220
 * Callers:
 *     NlStartup @ 0x1C025F044 (NlStartup.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpCreateLookasideListSimple @ 0x1C014C89C (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     WfpInitializeTimerManager @ 0x1C014CF84 (WfpInitializeTimerManager.c)
 *     IPSecInitializePacketProcessingModule @ 0x1C017E6E4 (IPSecInitializePacketProcessingModule.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C0186830 (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecUnInitAllModules @ 0x1C023D3D0 (IPSecUnInitAllModules.c)
 *     IPSecInitializeCalloutModule @ 0x1C02427A8 (IPSecInitializeCalloutModule.c)
 *     IPSecDiagEventInit @ 0x1C0245DC8 (IPSecDiagEventInit.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02460C0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0248444 (IPsecInitMasterHashTable.c)
 *     IPSecInitializeSaStoreModule @ 0x1C0248BD4 (IPSecInitializeSaStoreModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0249D1C (IPSecInitializeTunnelModule.c)
 *     IPSecInitializePacketContextModule @ 0x1C024B120 (IPSecInitializePacketContextModule.c)
 *     IPsecFwdStateInit @ 0x1C024BBD4 (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C024E38C (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C024EED8 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C024F918 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C0250ED8 (IPSecInitializeUpcallModule.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C020C140);
  if ( inited )
    goto LABEL_17;
  inited = IPSecDiagEventInit();
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeCryptoService();
  if ( inited )
    goto LABEL_17;
  *a1 = 1;
  inited = IPsecInitMasterHashTable(a1 + 1);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeSaStoreModule();
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeTaskOffloadModule(a1 + 101);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeUpcallModule(a1 + 96);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializePacketContextModule(a1 + 2);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializePacketProcessingModule();
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeTunnelModule(a1 + 98);
  if ( inited )
    goto LABEL_17;
  inited = IPsecFwdStateInit();
  if ( inited )
    goto LABEL_17;
  if ( !a1[99] )
  {
    WfpCreateLookasideListSimple(&stru_1C0209400, 0x50uLL, 0x636E7049u);
    a1[99] = 1;
  }
  inited = IPSecInitializeNsConnectionModule(a1 + 100);
  if ( inited || (inited = IPSecInitializeCalloutModule(a1 + 102)) != 0 )
  {
LABEL_17:
    IPSecUnInitAllModules(a1);
    WfpReportErrorIPSec(inited, "IPSecInitAllModules");
  }
  return inited;
}
