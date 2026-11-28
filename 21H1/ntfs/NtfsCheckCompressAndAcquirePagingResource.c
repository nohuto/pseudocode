/*
 * XREFs of NtfsCheckCompressAndAcquirePagingResource @ 0x1C004B124
 * Callers:
 *     NtfsPrepareMdlWriteA @ 0x1C015D750 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000F4A0 (NtfsAcquirePagingResourceShared.c)
 */

BOOLEAN __fastcall NtfsCheckCompressAndAcquirePagingResource(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v3; // di
  __int64 v4; // rbx
  __int64 v5; // rsi
  BOOLEAN v6; // cl
  __int64 v7; // rcx

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( *(_BYTE *)(a2 + 444) )
    return NtfsAcquirePagingResourceExclusive(a1, a2, a3);
  v6 = NtfsAcquirePagingResourceShared(a1, a2, a3);
  if ( v6 && *(_BYTE *)(v4 + 444) )
  {
    v7 = v4;
    if ( *(_WORD *)v4 != 1794 )
      v7 = *(_QWORD *)(v4 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
    a3 = v3;
    a2 = v4;
    a1 = v5;
    return NtfsAcquirePagingResourceExclusive(a1, a2, a3);
  }
  return v6;
}
