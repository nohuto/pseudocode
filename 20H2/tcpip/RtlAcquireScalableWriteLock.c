/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C0008B68
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x1C0002460 (Ipv6pUninitializeRouterContext.c)
 *     IpNlpSuspectPathReachability @ 0x1C00079C0 (IpNlpSuspectPathReachability.c)
 *     IpNlpQueryPathInformation @ 0x1C0035E10 (IpNlpQueryPathInformation.c)
 *     IpNlpSetPathInfo @ 0x1C003C840 (IpNlpSetPathInfo.c)
 *     TcpUpdateFastopenKey @ 0x1C004ED28 (TcpUpdateFastopenKey.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C007F3E0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0085680 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C008B60C (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008CC28 (Ipv6pResetAutoConfiguredRoutes.c)
 *     WfpAleForceReclassifyLayer @ 0x1C008DD10 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F7A0 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C009372C (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppValidatePath @ 0x1C00959A8 (IppValidatePath.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013405C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0135C3C (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0151380 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C01580FC (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0158440 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C01587A0 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C015AD78 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C015B8A4 (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C016D730 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D808 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01953F8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0195A9C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195F90 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01971A8 (Ipv6pUpdatePathMtu.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01BA5CC (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01BA758 (InetDereferenceCompartmentById.c)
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
