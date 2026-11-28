/*
 * XREFs of WfpAleShutdownIo @ 0x1C0138AC8
 * Callers:
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 * Callees:
 *     WfpAleBfeWatchDogShutdown @ 0x1C0137EF0 (WfpAleBfeWatchDogShutdown.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01A2100 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcUnInit @ 0x1C0214248 (EfsRpcUnInit.c)
 */

NTSTATUS __fastcall WfpAleShutdownIo(PDEVICE_OBJECT DeviceObject)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  WfpAleBfeWatchDogShutdown();
  if ( symbolsLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    IoDeleteSymbolicLink(&DestinationString);
    symbolsLinkCreated = 0;
  }
  if ( deviceCreated )
  {
    IoDeleteDevice(DeviceObject);
    deviceCreated = 0;
  }
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  _InterlockedExchange(&tokenTableInitialized, 0);
  EfsRpcUnInit();
  EdpCleanupAuditWorkQueue();
  return FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
}
