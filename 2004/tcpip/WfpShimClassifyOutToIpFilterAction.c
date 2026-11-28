/*
 * XREFs of WfpShimClassifyOutToIpFilterAction @ 0x1C0127AA0
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0127C0C (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012C5A0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012D240 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012D79C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimClassifyOutToIpFilterAction(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4097 )
    return (2 * (*(_BYTE *)(a1 + 28) & 1)) | 1u;
  else
    return 0LL;
}
