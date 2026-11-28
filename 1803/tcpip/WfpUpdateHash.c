/*
 * XREFs of WfpUpdateHash @ 0x1C0091A18
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C0091810 (WfpAleInsertCredentialInformation.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C011DC2C (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C011DCDC (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C011E42C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C011EFB0 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueueHashV4Header @ 0x1C0123040 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C01230C8 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0125F34 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C01299D0 (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C01319C0 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C01319F8 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C01350F0 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0135960 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0135B78 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C0135E70 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0136604 (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0136740 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0136870 (WfpAleAcquireProcessInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C0136994 (WfpAleInsertProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C0136C58 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C017A0A0 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0221C20 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0221D40 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0224F10 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C02254E8 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C02256EC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C022582C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C02272C0 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C022DD10 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C022DE40 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C022E138 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C022E228 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0230A60 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpUpdateHash(unsigned __int8 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = *a1++;
      *a3 = result + 37LL * *a3;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
