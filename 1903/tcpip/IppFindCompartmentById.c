/*
 * XREFs of IppFindCompartmentById @ 0x1C00B5094
 * Callers:
 *     IpNlpQuerySessionInfo @ 0x1C003BF20 (IpNlpQuerySessionInfo.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007E340 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00909A8 (IppInspectReferenceLocalAddress.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B4BB4 (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B4F44 (IppInspectFindInterfaceByIndex.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B4FB0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B5880 (IppCreateSortedAddressPairsEx.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B7E70 (Ipv4SetAllRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BAD00 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0179434 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017B488 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C01812E0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0181750 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C01818B0 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C0182F2C (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0183920 (IppInspectInjectReceiveEx.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0189090 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018980C (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C018D460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018DAA0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C018DBE0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018E020 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018E370 (IpIpsProviderSetInterfaceContext.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0192450 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01932E0 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C0193CF4 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0193D74 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00971EC (IppFindCompartmentByIdUnderLock.c)
 */

volatile signed __int32 *__fastcall IppFindCompartmentById(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int ThreadObjectCompartmentId; // ebx
  volatile signed __int32 *CompartmentByIdUnderLock; // rax
  volatile signed __int32 *v5; // rbx
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1 + 17720;
  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 16), &NewIrql);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
  v5 = CompartmentByIdUnderLock;
  KeLowerIrql(NewIrql);
  return v5;
}
