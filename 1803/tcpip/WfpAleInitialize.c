/*
 * XREFs of WfpAleInitialize @ 0x1C01270F4
 * Callers:
 *     InetStartInspectModule @ 0x1C00EA280 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     AleInitMasterHashTable @ 0x1C0126F18 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1C0126F8C (AleShutdownMasterHashTable.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C0126FC0 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleGetRegistryConfig @ 0x1C0127064 (WfpAleGetRegistryConfig.c)
 *     WfpAleInitializeEndpoints @ 0x1C0127910 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0127E10 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C012C1A0 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C012C560 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C012DB5C (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C012DCF8 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C012E3F8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C012E714 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C012F55C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C012FA20 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerInit @ 0x1C013304C (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C01331B8 (WfpVpnAppTriggerUninit.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C01349C0 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeTupleState @ 0x1C01354F4 (WfpAleInitializeTupleState.c)
 *     WfpAlepCalloutsRegister @ 0x1C01361BC (WfpAlepCalloutsRegister.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0136290 (WfpAlepCalloutsUnregister.c)
 *     WfpAleInitializeTokenTable @ 0x1C01366C0 (WfpAleInitializeTokenTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C0136934 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C0136D08 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeNotifications @ 0x1C0136F74 (WfpAleInitializeNotifications.c)
 *     WfpAleInitializeProcessNotification @ 0x1C0138C4C (WfpAleInitializeProcessNotification.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C0138DA8 (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitialize()
{
  __int64 RegistryConfig; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 inited; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  RegistryConfig = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    RegistryConfig = v2;
    if ( v2 )
      WfpReportError(v2, (int)"WfpInitFastRWLockModule");
  }
  if ( !RegistryConfig )
  {
    inited = AleInitMasterHashTable();
    LODWORD(RegistryConfig) = inited;
    if ( !inited )
    {
      RegistryConfig = WfpAleGetRegistryConfig();
      if ( !RegistryConfig )
      {
        v4 = WfpAlepCalloutsRegister();
        RegistryConfig = v4;
        if ( v4 )
          WfpReportError(v4, (int)"WfpAleInitializeCallouts");
        if ( !RegistryConfig )
        {
          RegistryConfig = WfpAleInitializeAuthorizationEngine();
          if ( !RegistryConfig )
          {
            RegistryConfig = WfpAleInitializeTokenTable();
            if ( !RegistryConfig )
            {
              RegistryConfig = WfpAleInitializeProcessTable();
              if ( !RegistryConfig )
              {
                RegistryConfig = WfpAleInitializeCredentialTable();
                if ( !RegistryConfig )
                {
                  engineData = 0LL;
                  engineHandle = 0LL;
                  RegistryConfig = WfpAleInitializePeerManagement();
                  if ( !RegistryConfig )
                  {
                    RegistryConfig = WfpAleInitializeEndpointHandleTable();
                    if ( !RegistryConfig )
                    {
                      RegistryConfig = WfpAleInitializeEndpoints();
                      if ( !RegistryConfig )
                      {
                        RegistryConfig = WfpAleInitializeSecurityTracking();
                        if ( !RegistryConfig )
                        {
                          RegistryConfig = WfpVpnAppTriggerInit();
                          if ( !RegistryConfig )
                          {
                            RegistryConfig = WfpAleInitializeProcessNotification();
                            if ( !RegistryConfig )
                            {
                              RegistryConfig = WfpAleInitializeNotifications();
                              if ( !RegistryConfig )
                              {
                                v5 = WfpAleInitializeRemoteEndpointTracking();
                                RegistryConfig = v5;
                                if ( v5 )
                                  WfpReportError(v5, (int)"WfpAleInitializeStatefulFiltering");
                                if ( !RegistryConfig )
                                {
                                  RegistryConfig = KfdAleInitializeFlowHandles();
                                  if ( !RegistryConfig )
                                  {
                                    RegistryConfig = WfpAleInitializeTupleState();
                                    if ( !RegistryConfig )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      return (unsigned int)RegistryConfig;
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
      NdisFreeGenericObject(gNdisGenericObject);
  }
  return (unsigned int)RegistryConfig;
}
