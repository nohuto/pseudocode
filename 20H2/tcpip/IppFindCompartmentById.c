/*
 * XREFs of IppFindCompartmentById @ 0x1C003685C
 * Callers:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0034FF4 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpQuerySessionInfo @ 0x1C007E430 (IpNlpQuerySessionInfo.c)
 *     IppGetCompartment @ 0x1C0085260 (IppGetCompartment.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009A6A4 (IppInspectReferenceLocalAddress.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A0E60 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A0F44 (IppCreateSortedAddressPairsEx.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0152CB4 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152E70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156408 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015E0D0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015E230 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F98C (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0160390 (IppInspectInjectReceiveEx.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016422C (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168FF0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C016A1E0 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016F230 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F9F0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016FBC0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0170080 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C01703E0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171DE8 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175800 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0176750 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C01772D8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0177358 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018D090 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018D400 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0196A80 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppFindCompartmentByIdUnderLock @ 0x1C00368FC (IppFindCompartmentByIdUnderLock.c)
 */

__int64 __fastcall IppFindCompartmentById(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 19824;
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
