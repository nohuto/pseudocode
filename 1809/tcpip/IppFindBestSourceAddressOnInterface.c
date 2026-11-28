/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C009FEAC
 * Callers:
 *     IppFindSourceAtDpcHelper @ 0x1C0061158 (IppFindSourceAtDpcHelper.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IppSendNeighborProbe @ 0x1C009FA68 (IppSendNeighborProbe.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00A0060 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01A114C (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, IN6_ADDR *a2, __int64 a3)
{
  KIRQL v6; // si
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v8; // rbx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 384));
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((__int64 *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v8 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(v6);
  return v8;
}
