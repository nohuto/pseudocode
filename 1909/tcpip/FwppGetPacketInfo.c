/*
 * XREFs of FwppGetPacketInfo @ 0x1C00A8F64
 * Callers:
 *     TlShimSetOutTransportMetadata @ 0x1C00A7D3C (TlShimSetOutTransportMetadata.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A8A68 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C01565B4 (TlShimSetDirectClassifyMetadata.c)
 *     WfpAleCompleteOperation @ 0x1C0163D50 (WfpAleCompleteOperation.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall FwppGetPacketInfo(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // r8

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  v2 = 0LL;
  if ( v1 && v1 != MmBadPointer )
    return (PVOID)v1[1];
  if ( v1 == MmBadPointer )
    return MmBadPointer;
  return (PVOID)v2;
}
