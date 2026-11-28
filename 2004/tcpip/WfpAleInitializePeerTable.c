/*
 * XREFs of WfpAleInitializePeerTable @ 0x1C013DE44
 * Callers:
 *     WfpAleInitializePeerManagement @ 0x1C0133AF8 (WfpAleInitializePeerManagement.c)
 * Callees:
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0124790 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializePeerTable()
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                (int)WfpAlepPeerInformationAllocateWithQuota,
                                (int)WfpAlepPeerInformationFree,
                                2,
                                0x70uLL,
                                0x69506C41u,
                                0,
                                (__int64 *)&peerInfoPPLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x70uLL,
                                      0x69506C41u,
                                      0,
                                      (__int64 *)&peerInfoPPLookasideListNoQuota)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      8uLL,
                                      0x34506C41u,
                                      0,
                                      (__int64 *)&peerAddrV4PPLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x10uLL,
                                      0x36506C41u,
                                      0,
                                      (__int64 *)&peerAddrV6PPLookasideList)) != 0 )
  {
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerTable");
  }
  return PerProcessorLookasideList;
}
