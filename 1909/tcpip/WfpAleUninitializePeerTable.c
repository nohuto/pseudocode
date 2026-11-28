/*
 * XREFs of WfpAleUninitializePeerTable @ 0x1C016AD5C
 * Callers:
 *     WfpAleUninitializePeerManagement @ 0x1C0161370 (WfpAleUninitializePeerManagement.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01BCEC8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerTable()
{
  PplDestroyLookasideList(peerAddrV4PPLookasideList, 0x34506C41u);
  PplDestroyLookasideList(peerAddrV6PPLookasideList, 0x36506C41u);
  PplDestroyLookasideList(peerInfoPPLookasideList, 0x69506C41u);
  return PplDestroyLookasideList(peerInfoPPLookasideListNoQuota, 0x69506C41u);
}
