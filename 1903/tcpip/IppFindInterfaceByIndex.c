/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C006AF14
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006DD70 (IpNlpSetSessionInfo.c)
 *     IppEvaluateSortInformation @ 0x1C006F13C (IppEvaluateSortInformation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007E340 (IpNlpReferenceLocalAddress.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C00893A0 (IpNlpQueryInterfaceProperty.c)
 *     IppFindInterfaceByRequest @ 0x1C0092454 (IppFindInterfaceByRequest.c)
 *     IppCreateMulticastSessionState @ 0x1C009A954 (IppCreateMulticastSessionState.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B4BB4 (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B4F44 (IppInspectFindInterfaceByIndex.c)
 *     IppGetInterface @ 0x1C0179260 (IppGetInterface.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017EE14 (IppValidateForwardPathUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C0182F2C (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0183920 (IppInspectInjectReceiveEx.c)
 *     IpIpsProviderFindNextHop @ 0x1C018D460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018DAA0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C018DBE0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018E020 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018E370 (IpIpsProviderSetInterfaceContext.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0192CFC (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0193D74 (IppValidateSetAllMfeParameters.c)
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
