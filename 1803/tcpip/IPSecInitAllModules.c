/*
 * XREFs of IPSecInitAllModules @ 0x1C0218FD0
 * Callers:
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1C0143500 (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C0143A58 (WfpInitializeTimerManager.c)
 *     IPSecInitializePacketProcessingModule @ 0x1C017038C (IPSecInitializePacketProcessingModule.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C0178194 (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 *     IPSecInitializeCalloutModule @ 0x1C021E380 (IPSecInitializeCalloutModule.c)
 *     IPSecDiagEventInit @ 0x1C0221814 (IPSecDiagEventInit.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C0221AE4 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0223E44 (IPsecInitMasterHashTable.c)
 *     IPSecInitializeSaStoreModule @ 0x1C0224574 (IPSecInitializeSaStoreModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C02255B0 (IPSecInitializeTunnelModule.c)
 *     IPSecInitializePacketContextModule @ 0x1C02268FC (IPSecInitializePacketContextModule.c)
 *     IPsecFwdStateInit @ 0x1C0227340 (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C02298A0 (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C022A38C (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C022AD24 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C022C230 (IPSecInitializeUpcallModule.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C01ED140);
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
    WfpCreateLookasideListSimple(&stru_1C01EA380, 0x50uLL, 0x636E7049u);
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
