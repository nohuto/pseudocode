/*
 * XREFs of WfpAleInitializeIo @ 0x1C00A98CC
 * Callers:
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializeTokenTable @ 0x1C00A6E98 (WfpAleInitializeTokenTable.c)
 *     WfpAleRegisterDevice @ 0x1C00A6FD0 (WfpAleRegisterDevice.c)
 *     EdpInitAuditWorkQueue @ 0x1C00A99B8 (EdpInitAuditWorkQueue.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C00AA9E8 (WfpAleBfeWatchDogInitalize.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01BC868 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcInit @ 0x1C022C3F4 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x1C0238428 (EfsRpcUnInit.c)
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
