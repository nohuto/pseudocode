/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C00402E8
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C003C5A0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C003E2C0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C00401C4 (TcpUpdateFastopenKey.c)
 *     IpNlpSetPathInfo @ 0x1C006AFD0 (IpNlpSetPathInfo.c)
 *     WfpAleStreamLayerChanged @ 0x1C00894E0 (WfpAleStreamLayerChanged.c)
 *     IppValidatePath @ 0x1C00915E8 (IppValidatePath.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0092488 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009B8A0 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009B92C (Ipv6pResetAutoConfiguredRoutes.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CDDF0 (InetCreateOrReferenceCompartmentById.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0160FA8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0162CFC (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0178C4C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C017C6E0 (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C017C928 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C017CBC4 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C017E7E4 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C017F05C (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C018BB40 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A4B78 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pRemoveExpiredDnsEntries @ 0x1C01A839C (Ipv6pRemoveExpiredDnsEntries.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A89F4 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A9224 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9700 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01AA250 (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C01BF40C (InetDereferenceCompartmentById.c)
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
