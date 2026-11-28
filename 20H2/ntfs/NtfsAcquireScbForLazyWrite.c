/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1C00F8FF0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A4190 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C0240820 (UndoPass.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C000649C (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000B7D8 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 */

BOOLEAN __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2)
{
  BOOLEAN v2; // di
  unsigned __int64 v3; // rbx
  char v4; // r14
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  BOOLEAN v13; // al
  __int64 v14; // rcx
  __int64 v15; // r14
  struct _ERESOURCE *v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v4 = 1;
  v6 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 168);
  v7 = *(_DWORD *)(v6 + 8);
  if ( v7 > 1 && v7 != 6 )
  {
    if ( *(_QWORD *)(v3 + 16) )
    {
      if ( (!*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264))
        && ((*(_DWORD *)(v3 + 184) & 0x10) == 0
         || (v8 = *(_QWORD *)(v6 + 320)) != 0 && *(_QWORD *)(v8 + 24)
         || (*(_DWORD *)(v6 + 4) & 0x20020100) != 0x20000000) )
      {
        if ( !NtfsAcquirePagingResourceShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2) )
          return v2;
        if ( !*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264) )
        {
          if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
            || (v9 = *(_QWORD *)(v3 + 168), (v10 = *(_QWORD *)(v9 + 320)) != 0) && *(_QWORD *)(v10 + 24)
            || (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) != 0)
            || (v11 & 0x20000000) == 0 && ((v11 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v9)) )
          {
            v2 = 1;
            v4 = 0;
LABEL_16:
            if ( !v2 )
              return v2;
            if ( v4 && (!*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264)) )
            {
              if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
                || (v18 = *(_QWORD *)(v3 + 168), (v19 = *(_QWORD *)(v18 + 320)) != 0) && *(_QWORD *)(v19 + 24)
                || (v20 = *(_DWORD *)(v18 + 4), (v20 & 0x20100) != 0)
                || (v20 & 0x20000000) == 0
                && ((v20 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v18)) )
              {
                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 168) + 112LL));
              }
            }
            goto LABEL_18;
          }
        }
        v17 = v3;
        if ( *(_WORD *)v3 != 1794 )
          v17 = *(_QWORD *)(v3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      }
      v2 = NtfsAcquirePagingResourceExclusive(0LL, v3, a2);
      goto LABEL_16;
    }
    if ( (*(_DWORD *)(v3 + 184) & 8) != 0 || (*(_DWORD *)(v3 + 496) & 0x4000) != 0 )
      v13 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    else
      v13 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    v2 = v13;
LABEL_18:
    if ( !v2 )
      return v2;
    goto LABEL_19;
  }
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL), a2) )
    return v2;
  if ( !NtfsAcquireResourceShared(v14, v3, a2) )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL));
    goto LABEL_18;
  }
  if ( !*(_DWORD *)(v6 + 8) && (*(_DWORD *)(v3 + 496) & 0x10000) != 0 )
    CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v3 + 272) + 16LL);
  v2 = 1;
  v15 = *(_QWORD *)(v3 + 16);
  if ( *(_WORD *)v3 == 1794 )
    v16 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
  else
    v16 = *(struct _ERESOURCE **)(v3 + 8);
  ExReleaseResourceLite(v16);
  if ( *(_DWORD *)(v6 + 8) == 6 && v15 && !NtfsAcquirePagingResourceShared(0LL, v3, a2) )
  {
    v2 = 0;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL));
    return v2;
  }
LABEL_19:
  if ( !IoGetTopLevelIrp() )
    IoSetTopLevelIrp((PIRP)2);
  return v2;
}
