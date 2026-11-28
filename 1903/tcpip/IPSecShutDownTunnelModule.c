/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C024B474
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0239E4C (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C0176A9C (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0176BFC (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C0177034 (WfpDestroyFastRWLock.c)
 *     WfpWaitNlClient @ 0x1C025474C (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C0206BC0 )
    {
      NmrDeregisterClient(qword_1C0206BC0);
      WfpWaitNlClient(gIPSecNPIClientInfo);
      qword_1C0206BC0 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020C5C0);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020C640);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020C6C0);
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
