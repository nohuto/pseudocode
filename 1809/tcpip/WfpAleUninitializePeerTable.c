/*
 * XREFs of WfpAleUninitializePeerTable @ 0x1C0169610
 * Callers:
 *     WfpAleUninitializePeerManagement @ 0x1C015FA1C (WfpAleUninitializePeerManagement.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerTable()
{
  PplDestroyLookasideList(peerAddrV4PPLookasideList, 0x34506C41u);
  PplDestroyLookasideList(peerAddrV6PPLookasideList, 0x36506C41u);
  PplDestroyLookasideList(peerInfoPPLookasideList, 0x69506C41u);
  return PplDestroyLookasideList(peerInfoPPLookasideListNoQuota, 0x69506C41u);
}
