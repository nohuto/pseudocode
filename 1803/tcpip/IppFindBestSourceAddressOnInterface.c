/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C008DB8C
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00331E0 (Ipv6pSendNeighborAdvertisement.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0035220 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendNeighborProbe @ 0x1C0086428 (IppSendNeighborProbe.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C017C02C (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, IN6_ADDR *Buf1, __int64 a3)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, Buf1, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v7 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
