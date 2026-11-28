/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C0248A4C
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPSecInitializeTunnelModule @ 0x1C0247D1C (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014BE34 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014C174 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014CA54 (WfpDestroyFastRWLock.c)
 *     WfpWaitNlClient @ 0x1C02527C8 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C0202CE0 )
    {
      NmrDeregisterClient(qword_1C0202CE0);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_1C0202CE0 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020A800);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020A880);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020A900);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPsecS2STunnelInterfaceTableInit )
    {
      WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
      WfpDestroyFastRWLock(gIPsecS2STunnelInterfaceTableLock);
      gIPsecS2STunnelInterfaceTableInit = 0;
    }
    *a1 = 0;
  }
}
