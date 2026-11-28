/*
 * XREFs of NtfsAcquireFileForModWrite @ 0x1C001B6D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001B89C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0127DDC (NtfsGetPurgeKernelEAState.c)
 */

__int64 __fastcall NtfsAcquireFileForModWrite(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  char v4; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 *v12; // rsi
  __int64 v14; // rbp
  __int64 v15; // r15
  __int64 v16; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( !*(_BYTE *)(v3 + 444) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
      || (v7 = *(_QWORD *)(v3 + 168), (v8 = *(_QWORD *)(v7 + 320)) != 0) && *(_QWORD *)(v8 + 24)
      || (*(_DWORD *)(v7 + 4) & 0x20020100) != 0x20000000 )
    {
      if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(0LL, v3, 0LL) )
      {
LABEL_15:
        *a3 = 0LL;
        return v4 == 0 ? 0xC00000D8 : 0;
      }
      if ( !*(_BYTE *)(v3 + 444) )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
          || (v9 = *(_QWORD *)(v3 + 168), (v10 = *(_QWORD *)(v9 + 320)) != 0) && *(_QWORD *)(v10 + 24)
          || (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) != 0)
          || (v11 & 0x20000000) == 0 && ((v11 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          v4 = 1;
          goto LABEL_13;
        }
      }
      v16 = v3;
      if ( *(_WORD *)v3 != 1794 )
        v16 = *(_QWORD *)(v3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
    }
  }
  v4 = NtfsAcquirePagingResourceExclusive(0LL, v3, 0LL);
  if ( !v4 )
    goto LABEL_15;
LABEL_13:
  v12 = (__int64 *)(v3 + 168);
  *a3 = *(_QWORD *)(*(_QWORD *)(v3 + 168) + 112LL);
  if ( *(_BYTE *)(v3 + 444) )
  {
    v14 = v3 + 144;
    v15 = v3 + 104;
    if ( !(unsigned __int8)FsRtlTryToAcquireHeaderMutex(v3 + 104, v3 + 144) )
    {
      if ( *(_WORD *)v3 != 1794 )
        v3 = *v12;
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v4 = 0;
      goto LABEL_15;
    }
    if ( *a2 > *(_QWORD *)(v3 + 448)
      && *a2 < *(_QWORD *)(v3 + 32)
      && ((*(_BYTE *)(v3 + 4) & 0x20) == 0 || (*(_DWORD *)(v3 + 184) & 0x40000) == 0) )
    {
      if ( *(_WORD *)v3 != 1794 )
        v3 = *v12;
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v4 = 0;
      *a3 = 0LL;
    }
    FsRtlReleaseHeaderMutex(v15, v14);
  }
  return v4 == 0 ? 0xC00000D8 : 0;
}
