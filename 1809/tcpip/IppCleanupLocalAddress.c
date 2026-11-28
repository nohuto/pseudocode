/*
 * XREFs of IppCleanupLocalAddress @ 0x1C00B18A8
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     WfpAlepEndpointCleanup @ 0x1C003F680 (WfpAlepEndpointCleanup.c)
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0062300 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0062A10 (Ipv4EnumerateAllPaths.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00683B0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0069190 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpDereferenceNextHop @ 0x1C008A800 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C008DDA0 (IpNlpDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppRundownAddressPrimitive @ 0x1C00B2F2C (IppRundownAddressPrimitive.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 *     IppFillPathRodUnderLock @ 0x1C00CB114 (IppFillPathRodUnderLock.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     CarFreeCacheAwareReference @ 0x1C00B1900 (CarFreeCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00B1938 (IppDereferenceLocalAddressIdentifier.c)
 */

__int64 __fastcall IppCleanupLocalAddress(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx

  v2 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v4 = *(_QWORD *)(a1 + 168);
    if ( v4 )
      IppDereferenceLocalAddress(v4);
  }
  IppDereferenceLocalAddressIdentifier(*v2, *(_QWORD *)(a1 + 16));
  CarFreeCacheAwareReference(*(PVOID *)(a1 + 32));
  FsbFree(a1);
  return IppDereferenceInterface(v2);
}
