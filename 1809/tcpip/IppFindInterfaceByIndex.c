/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C0067FCC
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C008E0F0 (IpNlpReferenceLocalAddress.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C00A95A0 (IpNlpQueryInterfaceProperty.c)
 *     IppFindInterfaceByRequest @ 0x1C00B1AA4 (IppFindInterfaceByRequest.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00CBCA4 (IppAddOrDeletePersistentRoutes.c)
 *     IppGetInterface @ 0x1C0177680 (IppGetInterface.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017D17C (IppValidateForwardPathUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C0181350 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0181C90 (IppInspectInjectReceiveEx.c)
 *     IpIpsProviderFindNextHop @ 0x1C018BC30 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018C290 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C018C3D0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018C810 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018CBB0 (IpIpsProviderSetInterfaceContext.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01916F4 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0192704 (IppValidateSetAllMfeParameters.c)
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
    v7 = (volatile signed __int32 *)(i - 21);
    if ( *((_DWORD *)i - 40) == a2 )
      break;
  }
  _InterlockedIncrement(v7 + 36);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v5);
  return v7;
}
