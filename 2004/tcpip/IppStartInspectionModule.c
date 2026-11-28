/*
 * XREFs of IppStartInspectionModule @ 0x1C012C10C
 * Callers:
 *     NlStartup @ 0x1C025D044 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPacketQueueInit @ 0x1C0129A18 (WfpPacketQueueInit.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C0748 (WfpUnregisterIfAddrChangeCallbacks.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C025E2E0 (WfpRegisterIfAddrChangeCallbacks.c)
 */

__int64 IppStartInspectionModule()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 v3; // rbx

  v0 = NetioInitializeFlowsManager(&gFlowsMgr);
  if ( v0 )
  {
    v2 = "NetioInitializeFlowsManager";
LABEL_3:
    v3 = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
    goto LABEL_8;
  }
  v0 = WfpRegisterIfAddrChangeCallbacks();
  if ( v0 )
  {
    v2 = "WfpRegisterIfAddrChangeCallbacks";
    goto LABEL_3;
  }
  v3 = WfpPacketQueueInit();
  if ( v3 )
  {
LABEL_9:
    WfpUnregisterIfAddrChangeCallbacks();
    return (unsigned int)v3;
  }
  KeInitializeSpinLock(&gWfpAudit);
  gShimVerifierFlags = 0;
  MmIsVerifierEnabled(&gShimVerifierFlags);
LABEL_8:
  if ( v3 )
    goto LABEL_9;
  return (unsigned int)v3;
}
