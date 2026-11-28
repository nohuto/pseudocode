/*
 * XREFs of WfpAleUninitialize @ 0x1C015A6B8
 * Callers:
 *     InetStartInspectModule @ 0x1C00B4C40 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C0131150 (InetStopInspectModule.c)
 * Callees:
 *     AleShutdownMasterHashTable @ 0x1C015A680 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C015B090 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C015FA1C (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0161158 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C016189C (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0162E28 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0166BD8 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C0168FE0 (WfpAleUninitializeTupleState.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0169768 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C016B244 (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 *     TraceLoggingUnregister @ 0x1C022B8E8 (TraceLoggingUnregister.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0234534 (TlgUnregisterAggregateProvider.c)
 */

void WfpAleUninitialize()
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
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  TlgUnregisterAggregateProvider(&dword_1C01FF950);
  TraceLoggingUnregister((TraceLoggingHProvider)&unk_1C01FF918);
}
