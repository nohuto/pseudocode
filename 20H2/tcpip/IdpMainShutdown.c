/*
 * XREFs of IdpMainShutdown @ 0x1C0234A90
 * Callers:
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 *     IdpMainInit @ 0x1C025F75C (IdpMainInit.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C014CF48 (WfpCleanupTimerManager.c)
 *     IdpStateShutdown @ 0x1C0255918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02563E0 (IdpQosShutdown.c)
 *     IdpCalloutShutdown @ 0x1C0256B9C (IdpCalloutShutdown.c)
 */

void __fastcall IdpMainShutdown(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  REGHANDLE v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  gIdpShutdownInProgress = 1;
  DestinationString = 0LL;
  if ( gIdpDeviceObject )
  {
    IoDeleteDevice(gIdpDeviceObject);
    gIdpDeviceObject = 0LL;
  }
  if ( gIdpSymLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
    IoDeleteSymbolicLink(&DestinationString);
    gIdpSymLinkCreated = 0;
  }
  v2 = gIdpDiagEventHandle;
  if ( gIdpDiagEventHandle )
  {
    FwpmEventProviderDestroy0(gIdpDiagEventHandle, a2);
    gIdpDiagEventHandle = 0LL;
  }
  v3 = gIdpOpEventHandle;
  if ( gIdpOpEventHandle )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    EtwUnregister(v3);
    gIdpOpEventHandle = 0LL;
  }
  IdpCalloutShutdown(v2, a2);
  IdpStateShutdown(v5, v4);
  IdpQosShutdown(v7, v6);
  if ( gIdpTimerManagerInit )
  {
    WfpCleanupTimerManager((__int64)gIdpTimerManager);
    gIdpTimerManagerInit = 0;
  }
}
