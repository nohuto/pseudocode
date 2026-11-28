/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C0081F48
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C00612A0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0062FC0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IpNlpSetPathInfo @ 0x1C006BE60 (IpNlpSetPathInfo.c)
 *     TcpUpdateFastopenKey @ 0x1C007F974 (TcpUpdateFastopenKey.c)
 *     WfpAleStreamLayerChanged @ 0x1C008AB20 (WfpAleStreamLayerChanged.c)
 *     IppValidatePath @ 0x1C0092CB8 (IppValidatePath.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0093B58 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009CF70 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009CFFC (Ipv6pResetAutoConfiguredRoutes.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00D0740 (InetCreateOrReferenceCompartmentById.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0160978 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C01626EC (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017863C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C017C0D0 (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C017C318 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C017C5B4 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C017E1D4 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C017EA4C (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A4568 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pRemoveExpiredDnsEntries @ 0x1C01A7D9C (Ipv6pRemoveExpiredDnsEntries.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A83F4 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A8C24 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9100 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A9C50 (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C01BEECC (InetDereferenceCompartmentById.c)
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
