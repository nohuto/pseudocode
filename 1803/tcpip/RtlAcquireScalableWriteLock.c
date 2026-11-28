/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C0079010
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C005BF10 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IpNlpSetPathInfo @ 0x1C0065C00 (IpNlpSetPathInfo.c)
 *     Ipv6GetAllRouterInformation @ 0x1C00748A0 (Ipv6GetAllRouterInformation.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0078720 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C0078F10 (TcpUpdateFastopenKey.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C007CFFC (Ipv6pResetAutoConfiguredSettings.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C007F364 (Ipv6pResetAutoConfiguredRoutes.c)
 *     WfpAleStreamLayerChanged @ 0x1C0082E74 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0085C44 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppValidatePath @ 0x1C0087430 (IppValidatePath.c)
 *     TcpDeleteTcbWithSource @ 0x1C00F3EE0 (TcpDeleteTcbWithSource.c)
 *     TcpCleanupPartitionModule @ 0x1C00FE728 (TcpCleanupPartitionModule.c)
 *     TcpRepartitionState @ 0x1C00FEBF8 (TcpRepartitionState.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0105E7C (TcpGetAndWriteLockPartition.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C012BD08 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C012D80C (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C01480AC (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C014E258 (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C014E46C (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C014E6A4 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C01508F8 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C0151324 (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017DCE0 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0184880 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0185320 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01859C0 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0186954 (Ipv6pUpdatePathMtu.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01A4B2C (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01A4C88 (InetDereferenceCompartmentById.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
