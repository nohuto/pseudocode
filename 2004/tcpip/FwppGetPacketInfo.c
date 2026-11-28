/*
 * XREFs of FwppGetPacketInfo @ 0x1C011FFD8
 * Callers:
 *     WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC (WfpAlepAuthorizeAcceptOld.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C01220B0 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C01272E8 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0127610 (TlShimSetOutTransportMetadata.c)
 *     WfpAleCompleteOperation @ 0x1C0136B50 (WfpAleCompleteOperation.c)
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
