/*
 * XREFs of WfpReleaseFastReadLock @ 0x1C00DA8AC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0010CB0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0012D40 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0046140 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0046B50 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0046C10 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C009E014 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleAcquirePeerInformation @ 0x1C009E4BC (WfpAleAcquirePeerInformation.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00B58A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B5B84 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C0161598 (WfpAleGetAndReadLockPartition.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0165900 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleLookupPeerInformation @ 0x1C01694D0 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0169A58 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0169C7C (WfpAleAcquireProcessInformation.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C019B650 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C019CC24 (IPSecReleaseReadLockItomIfdb.c)
 *     IPsecGetCachedSA @ 0x1C019E224 (IPsecGetCachedSA.c)
 *     IPSecLookupSaInbound @ 0x1C02380F0 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C02382B0 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecPendOrCopyPacket @ 0x1C02385F0 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0240838 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C024194C (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0241EAC (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C02421C0 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0242F9C (IPSecNsCreateICMPEntry.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02431DC (IPSecReleaseReadLockConnDb.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C0244ED8 (IPSecReleaseReadLockHashTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C024674C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecLookupFwdState @ 0x1C02487B0 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C02490C0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C024D96C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C024F910 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0250030 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C0251974 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0251B40 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02523E8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02525A0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  _DWORD *v4; // rcx

  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
      *v4 = 0;
  }
  NdisReleaseRWLock(*a1, a2);
}
