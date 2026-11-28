/*
 * XREFs of TxfGetWriteLockTransaction @ 0x1C0029F9C
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00E61A0 (NtfsUpdateBackingFileObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetWriteLockTransaction(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax

  v1 = *(_QWORD *)(a1 + 512);
  v2 = 0LL;
  if ( v1 )
  {
    v4 = *(_QWORD *)(v1 + 64);
    if ( *(_QWORD *)(v4 + 24) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 136), 1u);
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL);
      v6 = *(_QWORD *)(v5 + 24);
      if ( v6 )
        v2 = *(_QWORD *)(v6 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 136));
    }
  }
  return v2;
}
