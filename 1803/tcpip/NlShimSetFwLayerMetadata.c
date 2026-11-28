/*
 * XREFs of NlShimSetFwLayerMetadata @ 0x1C0125D58
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C0125518 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0126140 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0126D7C (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimSetFwLayerMetadata(__int64 a1, __int64 a2)
{
  int v2; // r9d
  __int64 result; // rax

  v2 = *(_DWORD *)a2 | 0x800;
  *(_DWORD *)a2 = v2;
  *(_DWORD *)(a2 + 80) = ***(_DWORD ***)(a1 + 16);
  if ( *(_BYTE *)(a1 + 12) )
  {
    v2 |= 0x100000u;
    *(_DWORD *)a2 = v2;
  }
  if ( *(_BYTE *)(a1 + 28) )
    *(_DWORD *)a2 = v2 | 0x200000;
  *(_DWORD *)(a2 + 544) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL) + 20LL);
  result = *(_QWORD *)(a1 + 16) + 52LL;
  *(_QWORD *)(a2 + 552) = result;
  return result;
}
