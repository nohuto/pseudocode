/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C0078C3C
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     IpNlpSetSessionInfo @ 0x1C0044A00 (IpNlpSetSessionInfo.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005CE50 (IpNlpReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C0089760 (IppFindInterfaceByRequest.c)
 *     IppCreateMulticastSessionState @ 0x1C008A184 (IppCreateMulticastSessionState.c)
 *     IppGetInterface @ 0x1C014947C (IppGetInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0149578 (IppInspectFindInterfaceByIndex.c)
 *     IppGetForwardInjectionParameters @ 0x1C01551C0 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0155DF0 (IppInspectInjectReceiveEx.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01597BC (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderFindNextHop @ 0x1C0163F20 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01643C0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0164470 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0164730 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0164980 (IpIpsProviderSetInterfaceContext.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C016831C (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016938C (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C0078CA0 (IppFindInterfaceByIndexUnderLock.c)
 */

__int64 __fastcall IppFindInterfaceByIndex(__int64 a1, unsigned int a2)
{
  KIRQL v4; // di
  __int64 InterfaceByIndexUnderLock; // rax
  __int64 v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  v6 = InterfaceByIndexUnderLock;
  KeLowerIrql(v4);
  return v6;
}
