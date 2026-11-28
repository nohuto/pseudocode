/*
 * XREFs of WfpUpdateHash @ 0x1C009BB24
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C009B940 (WfpAleInsertCredentialInformation.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C0124C8C (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C0124D58 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C012539C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0125F88 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0126978 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueueHashV4Header @ 0x1C0129D9C (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C0129E24 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D020 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C01311DC (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C0139938 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C0139974 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C013D520 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013DD28 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013DF48 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C013E264 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C013EA5C (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013EBA8 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013EC3C (WfpAleAcquireProcessInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013ED70 (WfpAleInsertProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C013F088 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C0187B60 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0244200 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0244330 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0247640 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0247FA8 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0249B4C (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0250A70 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0250BA8 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0250EE4 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C0250FDC (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0253ACC (IdpQosComputeHashSignature.c)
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
