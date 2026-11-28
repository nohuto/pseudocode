/*
 * XREFs of TlShimReleaseLayerCache @ 0x1C00CE724
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BF3D0 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00BFE54 (TlShimCacheMatchedFilterList.c)
 *     TlShimPurgeLayerCache @ 0x1C00CE6A8 (TlShimPurgeLayerCache.c)
 * Callees:
 *     <none>
 */

void __fastcall TlShimReleaseLayerCache(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx

  v1 = *(_QWORD **)a1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 52LL), 0xFFFFFFFF) == 1 )
  {
    KfdReleaseCachedFilters(v1 + 2);
    v3 = (void *)v1[4];
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    v1[4] = 0xBADBADFABADBADFAuLL;
    if ( v1 )
      ExFreePoolWithTag(v1, 0);
  }
  *(_QWORD *)a1 = 0LL;
}
