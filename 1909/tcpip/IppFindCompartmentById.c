/*
 * XREFs of IppFindCompartmentById @ 0x1C00B0A74
 * Callers:
 *     IpNlpQuerySessionInfo @ 0x1C0060C20 (IpNlpQuerySessionInfo.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007F1D0 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0092078 (IppInspectReferenceLocalAddress.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B0594 (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B0924 (IppInspectFindInterfaceByIndex.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B0990 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B1260 (IppCreateSortedAddressPairsEx.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B9DB0 (Ipv4SetAllRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BCC40 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0178E24 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017AE78 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0181140 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C01812A0 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C018291C (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0183310 (IppInspectInjectReceiveEx.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0188A80 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C01891FC (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C018CE50 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018D490 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C018D5D0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018DA10 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018DD60 (IpIpsProviderSetInterfaceContext.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0191E40 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0192CD0 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C01936E4 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0193764 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00988BC (IppFindCompartmentByIdUnderLock.c)
 */

volatile signed __int32 *__fastcall IppFindCompartmentById(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int ThreadObjectCompartmentId; // ebx
  volatile signed __int32 *CompartmentByIdUnderLock; // rax
  volatile signed __int32 *v5; // rbx
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1 + 17720;
  ThreadObjectCompartmentId = a2;
  if ( !(_DWORD)a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 16), &NewIrql);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
  v5 = CompartmentByIdUnderLock;
  KeLowerIrql(NewIrql);
  return v5;
}
