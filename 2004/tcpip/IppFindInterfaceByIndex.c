/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C0029C20
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0024DD0 (IpNlpSetSessionInfo.c)
 *     IppEvaluateSortInformation @ 0x1C00261FC (IppEvaluateSortInformation.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028474 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007C7A0 (IpNlpReferenceLocalAddress.c)
 *     IppCreateMulticastSessionState @ 0x1C0090938 (IppCreateMulticastSessionState.c)
 *     IppFindInterfaceByRequest @ 0x1C0093750 (IppFindInterfaceByRequest.c)
 *     IppGetInterface @ 0x1C0151F94 (IppGetInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0152094 (IppInspectFindInterfaceByIndex.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015AA30 (IppValidateForwardPathUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C015ED20 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C015F720 (IppInspectInjectReceiveEx.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01635BC (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderFindNextHop @ 0x1C016E460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016EC20 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016EDF0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F2B0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016F610 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171018 (IppIpsL2ForwardPackets.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0175380 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0176578 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 144;
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 160) )
    {
      v7 = 0LL;
      goto LABEL_9;
    }
    v7 = (volatile signed __int32 *)(i - 22);
    if ( *((_DWORD *)i - 42) == a2 )
      break;
  }
  _InterlockedIncrement(v7 + 38);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v5);
  return v7;
}
