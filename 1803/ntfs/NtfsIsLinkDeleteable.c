/*
 * XREFs of NtfsIsLinkDeleteable @ 0x1C0007094
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1C00BACB4 (NtfsSetDispositionInfo.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01AF2F4 (NtfsPostProcessEncryptedCreate.c)
 * Callees:
 *     NtfsIsFileDeleteable @ 0x1C00BAB20 (NtfsIsFileDeleteable.c)
 */

char __fastcall NtfsIsLinkDeleteable(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  __int64 v7; // rbx
  int v8; // ebp
  int v9; // r15d
  unsigned int v10; // edi

  *a4 = *(_WORD *)(a2 + 172) == 1;
  v7 = *(_QWORD *)(a2 + 304);
  if ( v7 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 128), 1u);
    v7 = *(_QWORD *)(a2 + 304);
  }
  v8 = 0;
  v9 = 0;
  if ( v7 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 128), 1u);
    if ( (*(_DWORD *)(v7 + 4) & 0x200000) != 0 )
      LOBYTE(v8) = *(_WORD *)(a2 + 172) != 0;
    v9 = *(_DWORD *)(v7 + 20);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 128));
    v7 = *(_QWORD *)(a2 + 304);
  }
  if ( a1 && (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    v10 = *(unsigned __int16 *)(a2 + 172);
  else
    v10 = *(unsigned __int16 *)(a2 + 172) - v9 - v8;
  if ( v7 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 128));
  if ( v10 > 1 )
    return 1;
  else
    return NtfsIsFileDeleteable(a1, a2, a3);
}
