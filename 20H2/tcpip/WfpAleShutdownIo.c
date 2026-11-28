/*
 * XREFs of WfpAleShutdownIo @ 0x1C0141B70
 * Callers:
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 * Callees:
 *     WfpAleBfeWatchDogShutdown @ 0x1C0140EC0 (WfpAleBfeWatchDogShutdown.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01B1C94 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcUnInit @ 0x1C0238240 (EfsRpcUnInit.c)
 */

NTSTATUS __fastcall WfpAleShutdownIo(PDEVICE_OBJECT DeviceObject)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  WfpAleBfeWatchDogShutdown();
  DestinationString = 0LL;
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
  EfsRpcUnInit(v3, v2);
  EdpCleanupAuditWorkQueue(v5, v4);
  return FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
}
