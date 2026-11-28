/*
 * XREFs of NtfsIsLinkDeleteable @ 0x1C000EB18
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1C00F29E8 (NtfsSetDispositionInfo.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01DC794 (NtfsPostProcessEncryptedCreate.c)
 * Callees:
 *     NtfsIsFileDeleteable @ 0x1C00F284C (NtfsIsFileDeleteable.c)
 */

char __fastcall NtfsIsLinkDeleteable(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // esi
  int v9; // r14d
  unsigned int v10; // ebx

  *a4 = *(_WORD *)(a2 + 188) == 1;
  v6 = *(_QWORD *)(a2 + 320);
  v7 = v6;
  if ( v6 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 136), 1u);
    v6 = *(_QWORD *)(a2 + 320);
    v7 = v6;
  }
  v8 = 0;
  v9 = 0;
  if ( v6 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 136), 1u);
    if ( (*(_DWORD *)(v6 + 4) & 0x200000) != 0 )
      LOBYTE(v8) = *(_WORD *)(a2 + 188) != 0;
    v9 = *(_DWORD *)(v6 + 20);
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
    v7 = *(_QWORD *)(a2 + 320);
  }
  if ( a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    v10 = *(unsigned __int16 *)(a2 + 188);
  else
    v10 = *(unsigned __int16 *)(a2 + 188) - v9 - v8;
  if ( v7 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  if ( v10 > 1 )
    return 1;
  else
    return NtfsIsFileDeleteable(a1, a2);
}
