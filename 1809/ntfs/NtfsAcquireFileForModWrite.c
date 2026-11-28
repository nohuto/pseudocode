/*
 * XREFs of NtfsAcquireFileForModWrite @ 0x1C0017FE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 */

__int64 __fastcall NtfsAcquireFileForModWrite(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  char v4; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  BOOLEAN v9; // bp
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 *v14; // rsi
  __int64 v16; // rcx
  __int64 v17; // rbp
  __int64 v18; // r14

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( !*(_BYTE *)(v3 + 444) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
      || (v7 = *(_QWORD *)(v3 + 168), (v8 = *(_QWORD *)(v7 + 320)) != 0) && *(_QWORD *)(v8 + 24)
      || (*(_DWORD *)(v7 + 4) & 0x20020100) != 0x20000000 )
    {
      v9 = 0;
      v10 = 0LL;
      if ( *(_WORD *)v3 == 1794 )
      {
        v10 = v3;
      }
      else if ( *(_QWORD *)(v3 + 16) )
      {
        v10 = *(_QWORD *)(v3 + 168);
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v10 + 16) & 0x200) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 96) + 2152LL)) )
        {
          if ( v9 )
            ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
          goto LABEL_11;
        }
        if ( v9 )
          break;
        v9 = ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v10 + 112), 0);
        if ( !v9 )
          goto LABEL_11;
      }
      if ( !*(_BYTE *)(v3 + 444) )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
          || (v11 = *(_QWORD *)(v3 + 168), (v12 = *(_QWORD *)(v11 + 320)) != 0) && *(_QWORD *)(v12 + 24)
          || (v13 = *(_DWORD *)(v11 + 4), (v13 & 0x20100) != 0)
          || (v13 & 0x20000000) == 0 && ((v13 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          v4 = 1;
          goto LABEL_19;
        }
      }
      v16 = v3;
      if ( *(_WORD *)v3 != 1794 )
        v16 = *(_QWORD *)(v3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
    }
  }
  v4 = NtfsAcquirePagingResourceExclusive(0LL, v3, 0);
  if ( !v4 )
    goto LABEL_11;
LABEL_19:
  v14 = (__int64 *)(v3 + 168);
  *a3 = *(_QWORD *)(*(_QWORD *)(v3 + 168) + 112LL);
  if ( !*(_BYTE *)(v3 + 444) )
    return v4 == 0 ? 0xC00000D8 : 0;
  v17 = v3 + 144;
  v18 = v3 + 104;
  if ( !(unsigned __int8)FsRtlTryToAcquireHeaderMutex(v3 + 104, v3 + 144) )
  {
    if ( *(_WORD *)v3 != 1794 )
      v3 = *v14;
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
    v4 = 0;
LABEL_11:
    *a3 = 0LL;
    return v4 == 0 ? 0xC00000D8 : 0;
  }
  if ( *a2 > *(_QWORD *)(v3 + 448)
    && *a2 < *(_QWORD *)(v3 + 32)
    && ((*(_BYTE *)(v3 + 4) & 0x20) == 0 || (*(_DWORD *)(v3 + 184) & 0x40000) == 0) )
  {
    if ( *(_WORD *)v3 != 1794 )
      v3 = *v14;
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
    v4 = 0;
    *a3 = 0LL;
  }
  FsRtlReleaseHeaderMutex(v18, v17);
  return v4 == 0 ? 0xC00000D8 : 0;
}
