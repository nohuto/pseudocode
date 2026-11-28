/*
 * XREFs of TxfGetWriteLockTransaction @ 0x1C0026FE8
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00F0B80 (NtfsUpdateBackingFileObject.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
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
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 128), 1u);
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL);
      v6 = *(_QWORD *)(v5 + 24);
      if ( v6 )
        v2 = *(_QWORD *)(v6 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 128));
    }
  }
  return v2;
}
