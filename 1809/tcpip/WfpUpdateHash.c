/*
 * XREFs of WfpUpdateHash @ 0x1C00B9D68
 * Callers:
 *     WfpAleAcquirePeerInformation @ 0x1C009E4BC (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B8E3C (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B99F8 (WfpAleInsertCredentialInformation.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C0153A98 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C0153B58 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01541A0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0154AE4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x1C01565D0 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C0156658 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01595CC (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C015CF2C (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C01655BC (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C01655F8 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C0168998 (WfpAleComputeTupleHash.c)
 *     WfpAleInsertPeerInformation @ 0x1C01691C0 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C01694D0 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0169A58 (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0169B14 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0169C7C (WfpAleAcquireProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C0169E4C (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C019FEF4 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0242D50 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0242E70 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0245F50 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0246528 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C024660C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C024674C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0248144 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C024E800 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C024E930 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C024EC74 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C024ED64 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0251C60 (IdpQosComputeHashSignature.c)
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
