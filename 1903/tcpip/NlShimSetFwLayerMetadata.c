/*
 * XREFs of NlShimSetFwLayerMetadata @ 0x1C015ADB8
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C015A540 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C015B1C8 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C015BF34 (WfpNlShimLogShimPacketDrop.c)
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
