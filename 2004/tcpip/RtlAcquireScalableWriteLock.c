/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C0045914
 * Callers:
 *     IpNlpQueryPathInformation @ 0x1C0029290 (IpNlpQueryPathInformation.c)
 *     IpNlpSetPathInfo @ 0x1C0030940 (IpNlpSetPathInfo.c)
 *     IpNlpSuspectPathReachability @ 0x1C0044B60 (IpNlpSuspectPathReachability.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0077B50 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C007CF50 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C0080CDC (TcpUpdateFastopenKey.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0084954 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0084F54 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0085D78 (Ipv6pResetAutoConfiguredRoutes.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0086E60 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00888F0 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C008C740 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppValidatePath @ 0x1C008E9B8 (IppValidatePath.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133588 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C013515C (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0150770 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C01574EC (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0157830 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C0157B90 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C015A158 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C015AC84 (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C016C960 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018CA88 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pRemoveExpiredDnsEntries @ 0x1C019400C (Ipv6pRemoveExpiredDnsEntries.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194688 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0194D2C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195210 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196408 (Ipv6pUpdatePathMtu.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B97DC (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01B9968 (InetDereferenceCompartmentById.c)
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
