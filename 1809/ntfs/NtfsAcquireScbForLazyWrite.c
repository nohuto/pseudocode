/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1C0107780
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01762C4 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C020AE18 (UndoPass.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2)
{
  char v2; // di
  unsigned __int64 v3; // rbx
  __int64 v5; // rbp
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  unsigned __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // r14
  struct _ERESOURCE *v15; // rcx

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 168);
  v6 = *(_DWORD *)(v5 + 8);
  if ( v6 <= 1 || v6 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2256LL), a2) )
      return v2;
    if ( NtfsAcquireResourceShared(v13, v3, a2) )
    {
      if ( !*(_DWORD *)(v5 + 8) && (*(_DWORD *)(v3 + 496) & 0x10000) != 0 )
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v3 + 272) + 16LL);
      v14 = *(_QWORD *)(v3 + 16);
      v2 = 1;
      if ( *(_WORD *)v3 == 1794 )
        v15 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v15 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v15);
      if ( *(_DWORD *)(v5 + 8) == 6 && v14 && !NtfsAcquirePagingShared(0LL, v3, a2, 0LL) )
      {
        v2 = 0;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2256LL));
        return v2;
      }
      goto LABEL_42;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2256LL));
    goto LABEL_41;
  }
  if ( !*(_QWORD *)(v3 + 16) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 8) != 0 || (*(_DWORD *)(v3 + 496) & 0x4000) != 0 )
      v12 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    else
      v12 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    goto LABEL_26;
  }
  if ( *(_BYTE *)(v3 + 444)
    || (*(_DWORD *)(v3 + 184) & 0x10) != 0
    && ((v7 = *(_QWORD *)(v5 + 320)) == 0 || !*(_QWORD *)(v7 + 24))
    && (*(_DWORD *)(v5 + 4) & 0x20020100) == 0x20000000 )
  {
LABEL_22:
    v12 = NtfsAcquirePagingResourceExclusive(0LL, v3, a2);
LABEL_26:
    v2 = v12;
LABEL_41:
    if ( !v2 )
      return v2;
    goto LABEL_42;
  }
  if ( !NtfsAcquirePagingShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2, 0LL) )
    return v2;
  if ( *(_BYTE *)(v3 + 444)
    || (*(_DWORD *)(v3 + 184) & 0x10) != 0
    && ((v8 = *(_QWORD *)(v3 + 168), (v9 = *(_QWORD *)(v8 + 320)) == 0) || !*(_QWORD *)(v9 + 24))
    && (v10 = *(_DWORD *)(v8 + 4), (v10 & 0x20100) == 0)
    && ((v10 & 0x20000000) != 0 || (v10 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v8)) )
  {
    v11 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v11 = *(_QWORD *)(v3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
    goto LABEL_22;
  }
  v2 = 1;
LABEL_42:
  if ( !IoGetTopLevelIrp() )
    IoSetTopLevelIrp((PIRP)2);
  return v2;
}
