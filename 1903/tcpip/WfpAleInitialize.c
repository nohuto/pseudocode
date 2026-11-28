/*
 * XREFs of WfpAleInitialize @ 0x1C00A21E8
 * Callers:
 *     InetStartInspectModule @ 0x1C00A13A0 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C00A23C4 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeTupleState @ 0x1C00A246C (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00A250C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C00A25C0 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00A2618 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C00A27D8 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00A28AC (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00A303C (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00A3244 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00A3E60 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInitializeTokenTable @ 0x1C00A57C8 (WfpAleInitializeTokenTable.c)
 *     WfpAlepCalloutsRegister @ 0x1C00A5824 (WfpAlepCalloutsRegister.c)
 *     WfpAleGetRegistryConfig @ 0x1C00A9138 (WfpAleGetRegistryConfig.c)
 *     AleInitMasterHashTable @ 0x1C00A96A8 (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C00AA258 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00AA694 (WfpAleInitializeEndpointHandleTable.c)
 *     AleShutdownMasterHashTable @ 0x1C015C0E8 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C015CB30 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0161978 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C01630DC (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0163860 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0164C20 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016878C (WfpVpnAppTriggerUninit.c)
 *     WfpAlepCalloutsUnregister @ 0x1C016B5B8 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C016D2B4 (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C01BD408 (PplDestroyLookasideList.c)
 *     TlgRegisterAggregateProvider @ 0x1C022C04C (TlgRegisterAggregateProvider.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02385B4 (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  TlgRegisterAggregateProvider(&dword_1C02038D8);
  inited = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v7 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    inited = v7;
    if ( v7 )
      WfpReportError(v7, (int)"WfpInitFastRWLockModule");
  }
  if ( inited )
    goto LABEL_48;
  inited = AleInitMasterHashTable();
  if ( !inited )
  {
    inited = WfpAleGetRegistryConfig();
    if ( !inited )
    {
      v2 = WfpAlepCalloutsRegister();
      inited = v2;
      if ( v2 )
        WfpReportError(v2, (int)"WfpAleInitializeCallouts");
      if ( !inited )
      {
        inited = WfpAleInitializeAuthorizationEngine();
        if ( !inited )
        {
          inited = WfpAleInitializeTokenTable();
          if ( !inited )
          {
            inited = WfpAleInitializeProcessTable();
            if ( !inited )
            {
              inited = WfpAleInitializeCredentialTable();
              if ( !inited )
              {
                engineData = 0LL;
                engineHandle = 0LL;
                inited = WfpAleInitializePeerManagement();
                if ( !inited )
                {
                  inited = WfpAleInitializeEndpointHandleTable();
                  if ( !inited )
                  {
                    inited = WfpAleInitializeEndpoints();
                    if ( !inited )
                    {
                      inited = WfpAleInitializeSecurityTracking();
                      if ( !inited )
                      {
                        inited = WfpVpnAppTriggerInit();
                        if ( !inited )
                        {
                          inited = WfpAleInitializeProcessNotification();
                          if ( !inited )
                          {
                            v3 = NetioInitializeWorkQueue(
                                   &notificationWorkQueue,
                                   WfpAlepNotificationWorkQueueRoutine,
                                   0LL,
                                   TcpipDeviceObject);
                            if ( v3 )
                            {
                              v8 = WfpReportSysErrorAsNtStatus(v4, (int)"WfpAleInitializeSecurityTracking", v3);
                              inited = v8;
                              if ( v8 )
                                WfpReportError(v8, (int)"WfpAleInitializeNotifications");
                            }
                            if ( !inited )
                            {
                              v5 = WfpAleInitializeRemoteEndpointTracking();
                              inited = v5;
                              if ( v5 )
                                WfpReportError(v5, (int)"WfpAleInitializeStatefulFiltering");
                              if ( !inited )
                              {
                                inited = KfdAleInitializeFlowHandles();
                                if ( !inited )
                                {
                                  inited = WfpAleInitializeTupleState();
                                  if ( !inited )
                                  {
                                    WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                    goto LABEL_26;
                                  }
                                  KfdAleUninitializeFlowHandles();
                                }
                                PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
                                PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
                                PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
                                WfpAleUninitializeRemoteEndpointPartition();
                              }
                              NetioShutdownWorkQueue(&notificationWorkQueue);
                            }
                            WfpAleUninitializeProcessNotification();
                          }
                          WfpVpnAppTriggerUninit();
                        }
                      }
                      WfpAleUninitializeEndpoints();
                    }
                    WfpAleUninitializeEndpointHandleTable();
                  }
                  WfpAleUninitializePeerManagement();
                }
                PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
              }
              PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
            }
            NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
            _InterlockedExchange(&tokenTableInitialized, 0);
          }
          WfpAleUninitializeAuthorizationEngine();
        }
        WfpAlepCalloutsUnregister(14LL);
      }
    }
    AleShutdownMasterHashTable();
  }
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
LABEL_26:
  if ( inited )
LABEL_48:
    TlgUnregisterAggregateProvider(&dword_1C02038D8);
  return (unsigned int)inited;
}
