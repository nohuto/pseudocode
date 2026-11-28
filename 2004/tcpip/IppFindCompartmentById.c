/*
 * XREFs of IppFindCompartmentById @ 0x1C0029CDC
 * Callers:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028474 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpQuerySessionInfo @ 0x1C0076B80 (IpNlpQuerySessionInfo.c)
 *     IppGetCompartment @ 0x1C007CB28 (IppGetCompartment.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00936C4 (IppInspectReferenceLocalAddress.c)
 *     IpGetAllSortedAddressParameters @ 0x1C0099AE0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0099BC4 (IppCreateSortedAddressPairsEx.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0152094 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152250 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01557F8 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C015CFD0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015D460 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015D5C0 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C015ED20 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C015F720 (IppInspectInjectReceiveEx.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01635BC (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168220 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0169410 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016E460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016EC20 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016EDF0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F2B0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016F610 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171018 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0174A20 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0175970 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C01764F8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0176578 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018C310 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018C680 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0195CE0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppFindCompartmentByIdUnderLock @ 0x1C0029D7C (IppFindCompartmentByIdUnderLock.c)
 */

__int64 __fastcall IppFindCompartmentById(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 17720;
  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 16)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
  v6 = CompartmentByIdUnderLock;
  KeLowerIrql(v4);
  return v6;
}
