/*
 * XREFs of WfpAleInitializeIo @ 0x1C00B616C
 * Callers:
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleRegisterDevice @ 0x1C00B54FC (WfpAleRegisterDevice.c)
 *     EdpInitAuditWorkQueue @ 0x1C00B6258 (EdpInitAuditWorkQueue.c)
 *     WfpAleInitializeTokenTable @ 0x1C00B63C0 (WfpAleInitializeTokenTable.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C00B9548 (WfpAleBfeWatchDogInitalize.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01B8FCC (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcInit @ 0x1C0227D38 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x1C02343A8 (EfsRpcUnInit.c)
 */

__int64 __fastcall WfpAleInitializeIo(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject, _QWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rbx
  const char *v10; // rdx

  bfeChangeHandle = 0LL;
  deviceCreated = 0;
  symbolsLinkCreated = 0;
  memset(&bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 < 0 )
  {
    v10 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_11:
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)v10, v6);
    goto LABEL_7;
  }
  EdpInitAuditWorkQueue();
  v6 = EfsRpcInit();
  if ( v6 < 0 )
  {
    v10 = "EdpNetworkAuditInit";
    goto LABEL_11;
  }
  v8 = WfpAleInitializeTokenTable();
  if ( v8 )
    goto LABEL_12;
  v8 = WfpAleRegisterDevice(DriverObject, DeviceObject);
  if ( v8 )
    goto LABEL_12;
  v8 = WfpAleBfeWatchDogInitalize(*DeviceObject);
  if ( v8 )
    goto LABEL_12;
  *a3 = &WfpAleDispatchControl;
LABEL_7:
  if ( v8 )
  {
LABEL_12:
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  }
  return (unsigned int)v8;
}
