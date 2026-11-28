/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C0093130
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076E04 (IppFindNextHopAtDpcHelper.c)
 *     IppSendNeighborProbe @ 0x1C00861B0 (IppSendNeighborProbe.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0092FE4 (IppFindSourceAtDpcHelper.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00954F0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01A27A0 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063C84 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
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
