/*
 * XREFs of TlShimGetRemoteScopeIdForSend @ 0x1C0088BA4
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C00886A4 (AleInspectTcpDatagram.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00A666C (TlShimSetOutTransportMetadata.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C0156BE4 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0156DD8 (TlShimSetStreamPacketLayerMetadata.c)
 * Callees:
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C0088BE0 (INET_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall TlShimGetRemoteScopeIdForSend(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 56);
  if ( !v2 )
    return *(unsigned int *)(a2 + 64);
  result = *(unsigned int *)(v2 + 8);
  v4 = result;
  if ( (_DWORD)result )
  {
    INET_UNCANONICALIZE_SCOPE_ID(a1, *(_QWORD *)(a2 + 8), &v4);
    return v4;
  }
  return result;
}
