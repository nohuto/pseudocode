/*
 * XREFs of WfpAcquireFastReadLock @ 0x1C001B0D0
 * Callers:
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0005870 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C000592C (WfpLookupSidTableAndUpdateCount.c)
 *     WfpAleAcquireTokenInformation @ 0x1C001AEE8 (WfpAleAcquireTokenInformation.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C004B6D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C004CA30 (WfpAleFastUdpInspection.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C004E628 (WfpAleGetAndReadLockPartition.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A7580 (WfpAleAcquireTokenInformationEx.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A788 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013E9F8 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C013EF34 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013F848 (WfpAleAcquireProcessInformation.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C0182B30 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C0184294 (IPSecAcquireReadLockItomIfdb.c)
 *     IPsecGetCachedSA @ 0x1C0185CD0 (IPsecGetCachedSA.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0187570 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0187C8C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecLookupSaInbound @ 0x1C023AA88 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023AC54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecPendOrCopyPacket @ 0x1C023AFA8 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0243814 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C024496C (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0244EF8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C024523C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0245E30 (IPSecAcquireReadLockConnDb.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0246470 (IPSecNsCreateICMPEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C02481A0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0249FA8 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecLookupFwdState @ 0x1C024C2A0 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024CC00 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0251BCC (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0253C10 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254350 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C025574C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C02559A0 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02562A8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0256470 (IdpQosVerifyPerIPIdleCallback.c)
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
