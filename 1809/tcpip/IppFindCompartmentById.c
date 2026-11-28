/*
 * XREFs of IppFindCompartmentById @ 0x1C00CC0C4
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     IpNlpReferenceLocalAddress @ 0x1C008E0F0 (IpNlpReferenceLocalAddress.c)
 *     IpNlpQuerySessionInfo @ 0x1C0093380 (IpNlpQuerySessionInfo.c)
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00CBCA4 (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00CC024 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00D7450 (IppInspectReferenceLocalAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00DCE30 (Ipv4SetAllRouteParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017986C (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C017FCB0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C017FE10 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C0181350 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0181C90 (IppInspectInjectReceiveEx.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0187910 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0188084 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C018BC30 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018C290 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C018C3D0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018C810 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018CBB0 (IpIpsProviderSetInterfaceContext.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0190E50 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0191CCC (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C0192684 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0192704 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindCompartmentById(__int64 a1, int a2)
{
  int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  _QWORD **v5; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = (_QWORD **)(*(_QWORD *)(a1 + 19832)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19828) - 1)));
  for ( i = *v5; i != v5; i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 6);
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement(v7 + 8);
      goto LABEL_9;
    }
  }
  v7 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
  KeLowerIrql(v4);
  return v7;
}
