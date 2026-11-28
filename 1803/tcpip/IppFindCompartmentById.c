/*
 * XREFs of IppFindCompartmentById @ 0x1C0009EC4
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C002E380 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 *     IpNlpQuerySessionInfo @ 0x1C005B0A0 (IpNlpQuerySessionInfo.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005CE50 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C008D5DC (IppInspectReferenceLocalAddress.c)
 *     IppGetCompartment @ 0x1C0093214 (IppGetCompartment.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0149578 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpInvalidatePathCachedInformation @ 0x1C014C73C (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0153AD0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C0153C30 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C01551C0 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0155DF0 (IppInspectInjectReceiveEx.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01597BC (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C015FEB0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0160F18 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0163F20 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01643C0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0164470 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0164730 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0164980 (IpIpsProviderSetInterfaceContext.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0167AB4 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01688B4 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C016930C (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016938C (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C000CBE8 (IppFindCompartmentByIdUnderLock.c)
 */

__int64 __fastcall IppFindCompartmentById(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int ThreadObjectCompartmentId; // ebx
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v6; // rbx
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1 + 17728;
  ThreadObjectCompartmentId = a2;
  if ( !(_DWORD)a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, a3);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 16), &NewIrql);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v3, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 24));
  v6 = CompartmentByIdUnderLock;
  KeLowerIrql(NewIrql);
  return v6;
}
