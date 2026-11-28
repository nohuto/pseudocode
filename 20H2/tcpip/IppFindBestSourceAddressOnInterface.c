/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C0094940
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0038E90 (IppFindNextHopAtDpcHelper.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0074E6C (IppFindSourceAtDpcHelper.c)
 *     IppSendNeighborProbe @ 0x1C00948C4 (IppSendNeighborProbe.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0099BD0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C018A8E8 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0036938 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, IN6_ADDR *a2, __int64 a3)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v7 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
