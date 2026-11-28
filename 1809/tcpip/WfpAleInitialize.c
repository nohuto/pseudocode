/*
 * XREFs of WfpAleInitialize @ 0x1C00B641C
 * Callers:
 *     InetStartInspectModule @ 0x1C00B4C40 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepCalloutsRegister @ 0x1C00B6314 (WfpAlepCalloutsRegister.c)
 *     WfpAleInitializeTokenTable @ 0x1C00B63C0 (WfpAleInitializeTokenTable.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C00B66F0 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeTupleState @ 0x1C00B6798 (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00B6840 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C00B68F4 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00B694C (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C00B6B18 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00B6BEC (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B7390 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00B7598 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00B833C (WfpAleInitializeProcessNotification.c)
 *     WfpAleGetRegistryConfig @ 0x1C00B9264 (WfpAleGetRegistryConfig.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     AleInitMasterHashTable @ 0x1C00BA35C (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C00BAECC (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00BB318 (WfpAleInitializeEndpointHandleTable.c)
 *     AleShutdownMasterHashTable @ 0x1C015A680 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C015B090 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C015FA1C (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0161158 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C016189C (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0162E28 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0166BD8 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeCallouts @ 0x1C016974C (WfpAleUninitializeCallouts.c)
 *     WfpAleUninitializeTokenTable @ 0x1C0169B98 (WfpAleUninitializeTokenTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C0169D40 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C0169EFC (WfpAleUninitializeCredentialTable.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C016B244 (WfpAleUninitializeProcessNotification.c)
 *     WfpShutdownFastRWLockModule @ 0x1C01755D4 (WfpShutdownFastRWLockModule.c)
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 *     TlgRegisterAggregateProvider @ 0x1C0227E68 (TlgRegisterAggregateProvider.c)
 *     TraceLoggingRegister @ 0x1C022B8CC (TraceLoggingRegister.c)
 *     TraceLoggingUnregister @ 0x1C022B8E8 (TraceLoggingUnregister.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0234534 (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax

  TlgRegisterAggregateProvider(&dword_1C01FF950);
  TraceLoggingRegister((TraceLoggingHProvider)&unk_1C01FF918);
  inited = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    inited = v2;
    if ( v2 )
      WfpReportError(v2, "WfpInitFastRWLockModule");
  }
  if ( inited )
    goto LABEL_46;
  inited = AleInitMasterHashTable();
  if ( inited )
    goto LABEL_6;
  inited = WfpAleGetRegistryConfig();
  if ( inited )
    goto LABEL_8;
  v3 = WfpAlepCalloutsRegister();
  inited = v3;
  if ( v3 )
    WfpReportError(v3, "WfpAleInitializeCallouts");
  if ( inited )
  {
LABEL_8:
    AleShutdownMasterHashTable();
LABEL_6:
    WfpShutdownFastRWLockModule();
    goto LABEL_45;
  }
  inited = WfpAleInitializeAuthorizationEngine();
  if ( inited )
  {
LABEL_13:
    WfpAleUninitializeCallouts();
    goto LABEL_8;
  }
  inited = WfpAleInitializeTokenTable();
  if ( inited )
  {
LABEL_15:
    WfpAleUninitializeAuthorizationEngine();
    goto LABEL_13;
  }
  inited = WfpAleInitializeProcessTable();
  if ( inited )
  {
LABEL_17:
    WfpAleUninitializeTokenTable();
    goto LABEL_15;
  }
  inited = WfpAleInitializeCredentialTable();
  if ( inited )
  {
LABEL_19:
    WfpAleUninitializeProcessTable();
    goto LABEL_17;
  }
  engineData = 0LL;
  engineHandle = 0LL;
  inited = WfpAleInitializePeerManagement();
  if ( inited )
  {
LABEL_21:
    WfpAleUninitializeCredentialTable();
    goto LABEL_19;
  }
  inited = WfpAleInitializeEndpointHandleTable();
  if ( inited )
  {
LABEL_23:
    WfpAleUninitializePeerManagement();
    goto LABEL_21;
  }
  inited = WfpAleInitializeEndpoints();
  if ( inited )
  {
LABEL_25:
    WfpAleUninitializeEndpointHandleTable();
    goto LABEL_23;
  }
  inited = WfpAleInitializeSecurityTracking();
  if ( inited || (inited = WfpVpnAppTriggerInit()) != 0 )
  {
LABEL_27:
    WfpAleUninitializeEndpoints();
    goto LABEL_25;
  }
  inited = WfpAleInitializeProcessNotification();
  if ( inited )
  {
LABEL_30:
    WfpVpnAppTriggerUninit();
    goto LABEL_27;
  }
  inited = 0LL;
  v4 = NetioInitializeWorkQueue(&notificationWorkQueue, WfpAlepNotificationWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v4 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInitializeSecurityTracking", v4);
    inited = v6;
    if ( v6 )
      WfpReportError(v6, "WfpAleInitializeNotifications");
  }
  if ( inited )
  {
LABEL_35:
    WfpAleUninitializeProcessNotification();
    goto LABEL_30;
  }
  v7 = WfpAleInitializeRemoteEndpointTracking();
  inited = v7;
  if ( v7 )
    WfpReportError(v7, "WfpAleInitializeStatefulFiltering");
  if ( inited )
  {
LABEL_39:
    NetioShutdownWorkQueue(&notificationWorkQueue);
    goto LABEL_35;
  }
  inited = KfdAleInitializeFlowHandles();
  if ( inited )
  {
LABEL_41:
    PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
    PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
    PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
    WfpAleUninitializeRemoteEndpointPartition();
    goto LABEL_39;
  }
  inited = WfpAleInitializeTupleState();
  if ( inited )
  {
    KfdAleUninitializeFlowHandles();
    goto LABEL_41;
  }
  WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
LABEL_45:
  if ( inited )
  {
LABEL_46:
    TlgUnregisterAggregateProvider(&dword_1C01FF950);
    TraceLoggingUnregister((TraceLoggingHProvider)&unk_1C01FF918);
  }
  return (unsigned int)inited;
}
