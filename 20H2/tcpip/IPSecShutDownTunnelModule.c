/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C024AA4C
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023D3D0 (IPSecUnInitAllModules.c)
 *     IPSecInitializeTunnelModule @ 0x1C0249D1C (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014C8D4 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014D664 (WfpDestroyFastRWLock.c)
 *     WfpWaitNlClient @ 0x1C02547C8 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C0204D60 )
    {
      NmrDeregisterClient(qword_1C0204D60);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_1C0204D60 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020C880);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020C900);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020C980);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPsecS2STunnelInterfaceTableInit )
    {
      WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
      WfpDestroyFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
      gIPsecS2STunnelInterfaceTableInit = 0;
    }
    *a1 = 0;
  }
}
