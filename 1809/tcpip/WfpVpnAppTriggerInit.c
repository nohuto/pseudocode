/*
 * XREFs of WfpVpnAppTriggerInit @ 0x1C00BAECC
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpVpnCalloutInit @ 0x1C00B9378 (WfpVpnCalloutInit.c)
 *     WfpCreateFastRWLock @ 0x1C00BB630 (WfpCreateFastRWLock.c)
 *     WfpVpnCalloutUninit @ 0x1C0167204 (WfpVpnCalloutUninit.c)
 */

__int64 WfpVpnAppTriggerInit()
{
  char v0; // di
  __int64 FastRWLock; // rbx
  int v2; // eax
  __int64 v3; // rcx

  v0 = 0;
  FastRWLock = WfpCreateFastRWLock(&appSidTableLock);
  if ( !FastRWLock )
  {
    FastRWLock = WfpCreateFastRWLock(&filePathTableLock);
    if ( !FastRWLock )
    {
      FastRWLock = WfpCreateFastRWLock(&vpnTriggerLock);
      if ( !FastRWLock )
      {
        FastRWLock = WfpCreateFastRWLock(&Lock);
        if ( !FastRWLock )
        {
          v2 = NetioInitializeWorkQueue(&appTriggerWorkQueue, WfpAppTriggerWorkQueueRoutine, 0LL, TcpipDeviceObject);
          if ( v2 )
            goto LABEL_11;
          v0 = 1;
          FastRWLock = WfpVpnCalloutInit();
          if ( FastRWLock )
          {
LABEL_14:
            NetioShutdownWorkQueue(&appTriggerWorkQueue);
            return FastRWLock;
          }
          v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpVpnAppTriggerBfeStateChangeCallback, 0LL, &bfeChangeHandle);
          if ( v2 )
          {
LABEL_11:
            FastRWLock = WfpReportSysErrorAsNtStatus(v3, (int)"WfpVpnAppTriggerInit", v2);
          }
          else
          {
            workItemRef = 2;
            KeInitializeEvent(&shutDownEvent, NotificationEvent, 0);
            nrptIdleTime.QuadPart = -3000000000LL;
            KeInitializeDpc(&Dpc, WfpVpnDisconnectDebounceDpcHandler, 0LL);
            KeInitializeTimer(&Timer);
            dword_1C02088C0 = 2;
            vpnAppTriggerModuleStarted = 1;
          }
          if ( FastRWLock && v0 )
          {
            WfpVpnCalloutUninit();
            goto LABEL_14;
          }
        }
      }
    }
  }
  return FastRWLock;
}
