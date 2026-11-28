/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C001BAC0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x1C00415C0 (WfpAleStreamLayerChanged.c)
 *     IppValidatePath @ 0x1C0041E54 (IppValidatePath.c)
 *     IpNlpSetPathInfo @ 0x1C00914D0 (IpNlpSetPathInfo.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0094150 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0098300 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C009AC84 (TcpUpdateFastopenKey.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00A1DB0 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C00A20D8 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A4074 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00B1AD8 (Ipv4pResetAutoConfiguredRoutes.c)
 *     TcpRepartitionState @ 0x1C00B83F4 (TcpRepartitionState.c)
 *     TcpEnumerateConnections @ 0x1C00C5CEC (TcpEnumerateConnections.c)
 *     TcpDeleteTcbWithSource @ 0x1C00D8C5C (TcpDeleteTcbWithSource.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00DBFB0 (InetCreateOrReferenceCompartmentById.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0139188 (TcpGetAndWriteLockPartition.c)
 *     TcpCleanupPartitionModule @ 0x1C01420E4 (TcpCleanupPartitionModule.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C015F18C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0160DCC (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0177210 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C017A938 (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C017AB60 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C017ADE0 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C017C790 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C017D3BC (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A3098 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A6CA0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01A7370 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A74CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A7B04 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A8660 (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C01BB624 (InetDereferenceCompartmentById.c)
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
