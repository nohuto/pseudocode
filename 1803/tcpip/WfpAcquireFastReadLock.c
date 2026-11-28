/*
 * XREFs of WfpAcquireFastReadLock @ 0x1C012DE9C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C004E950 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0077618 (WfpAleFindRemoteEndpoint.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0131CD8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0135960 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C0135E70 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0136604 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0136870 (WfpAleAcquireProcessInformation.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C0174610 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C0175CCC (IPSecAcquireReadLockItomIfdb.c)
 *     IPsecGetCachedSA @ 0x1C01775E4 (IPsecGetCachedSA.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0178E50 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01794DC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecLookupSaInbound @ 0x1C0216934 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0216AF4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecPendOrCopyPacket @ 0x1C0216E34 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C021F3E8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C02204DC (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0220A24 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0220D30 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0221868 (IPSecAcquireReadLockConnDb.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0221E6C (IPSecNsCreateICMPEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0223BB0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C022582C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecLookupFwdState @ 0x1C0227934 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0228230 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C022CEC8 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C022EE48 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022F568 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C02306F8 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0230940 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0231274 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0231420 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*a1, a2, 0);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
