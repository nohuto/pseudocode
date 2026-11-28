/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C0091A60
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C0075640 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0075F74 (IppFindNextHopAtDpcHelper.c)
 *     IppSendNeighborProbe @ 0x1C00851C0 (IppSendNeighborProbe.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0091914 (IppFindSourceAtDpcHelper.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01A2DB0 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003E95C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, void *Buf1, __int64 a3)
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
