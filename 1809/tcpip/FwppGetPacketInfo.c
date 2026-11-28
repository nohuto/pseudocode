/*
 * XREFs of FwppGetPacketInfo @ 0x1C00C00D0
 * Callers:
 *     TlShimSetOutTransportMetadata @ 0x1C00BFFA0 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C0155254 (TlShimSetDirectClassifyMetadata.c)
 *     WfpAleCompleteOperation @ 0x1C01624C0 (WfpAleCompleteOperation.c)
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
