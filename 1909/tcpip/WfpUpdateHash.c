/*
 * XREFs of WfpUpdateHash @ 0x1C00A67A8
 * Callers:
 *     WfpAleInsertProcessInformation @ 0x1C00A6454 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A65C4 (WfpAleInsertCredentialInformation.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C0154D8C (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C0154E58 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01554B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0155E20 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x1C0157934 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C01579BC (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C015A97C (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C015E50C (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C0166A38 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C0166A74 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C0169FBC (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C016A7F8 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C016A914 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C016AC2C (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C016B34C (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C016B414 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C016B4A0 (WfpAleAcquireProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C016B674 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C01A11E4 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0246FE0 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0247110 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C024A1B0 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C024A79C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C024A87C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C024A9D4 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C024C418 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0252C50 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0252D88 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C02530D0 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C02531C8 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0255C9C (IdpQosComputeHashSignature.c)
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
