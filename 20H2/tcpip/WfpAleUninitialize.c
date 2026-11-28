/*
 * XREFs of WfpAleUninitialize @ 0x1C012F0C8
 * Callers:
 *     InetStartInspectModule @ 0x1C00F1410 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C00F15F0 (InetStopInspectModule.c)
 * Callees:
 *     AleShutdownMasterHashTable @ 0x1C012EC5C (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012FAA8 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0134A1C (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C01361A0 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0136C60 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0137FC0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013BE20 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C013E84C (WfpAleUninitializeTupleState.c)
 *     WfpAlepCalloutsUnregister @ 0x1C013F38C (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C0141E54 (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 *     TlgUnregisterAggregateProvider @ 0x1C023897C (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleUninitialize()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  WfpAleUninitializeAuthorizationEngine();
  NetioShutdownWorkQueue(&notificationWorkQueue);
  WfpAleUninitializeProcessNotification();
  WfpVpnAppTriggerUninit();
  WfpAleUninitializeEndpointHandleTable();
  WfpAleUninitializeEndpoints();
  PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
  WfpAleUninitializeRemoteEndpointPartition();
  WfpAleUninitializePeerManagement();
  PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
  PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  _InterlockedExchange(&tokenTableInitialized, 0);
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(14LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  AleShutdownMasterHashTable();
  if ( gNdisGenericObject )
    NdisFreeGenericObject(gNdisGenericObject);
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  return TlgUnregisterAggregateProvider(&dword_1C0200848);
}
