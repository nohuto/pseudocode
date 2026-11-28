/*
 * XREFs of NlShimSetFwLayerMetadata @ 0x1C012CE1C
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C012C5A0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012D240 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C012DF68 (WfpNlShimLogShimPacketDrop.c)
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
  *(_DWORD *)(a2 + 544) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 20LL);
  result = *(_QWORD *)(a1 + 16) + 60LL;
  *(_QWORD *)(a2 + 552) = result;
  return result;
}
