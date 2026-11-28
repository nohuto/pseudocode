/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1C0127B80
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C017D5E0 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C0217464 (UndoPass.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0018800 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0020DE4 (NtfsAcquireResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0127DDC (NtfsGetPurgeKernelEAState.c)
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
  unsigned __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r14
  struct _ERESOURCE *v16; // rcx

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 168);
  v6 = *(_DWORD *)(v5 + 8);
  if ( v6 <= 1 || v6 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2264LL), a2) )
      return v2;
    if ( NtfsAcquireResourceShared(v14, v3, a2) )
    {
      if ( !*(_DWORD *)(v5 + 8) && (*(_DWORD *)(v3 + 496) & 0x10000) != 0 )
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v3 + 272) + 16LL);
      v15 = *(_QWORD *)(v3 + 16);
      v2 = 1;
      if ( *(_WORD *)v3 == 1794 )
        v16 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v16 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v16);
      if ( *(_DWORD *)(v5 + 8) == 6 && v15 && !(unsigned __int8)NtfsAcquirePagingResourceShared(0LL, v3, a2) )
      {
        v2 = 0;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2264LL));
        return v2;
      }
      goto LABEL_16;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2264LL));
    goto LABEL_39;
  }
  if ( !*(_QWORD *)(v3 + 16) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 8) != 0 || (*(_DWORD *)(v3 + 496) & 0x4000) != 0 )
      v13 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    else
      v13 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v3 + 444)
    || (*(_DWORD *)(v3 + 184) & 0x10) != 0
    && ((v7 = *(_QWORD *)(v5 + 320)) == 0 || !*(_QWORD *)(v7 + 24))
    && (*(_DWORD *)(v5 + 4) & 0x20020100) == 0x20000000 )
  {
LABEL_23:
    v13 = NtfsAcquirePagingResourceExclusive(0LL, v3, a2);
LABEL_38:
    v2 = v13;
LABEL_39:
    if ( !v2 )
      return v2;
    goto LABEL_16;
  }
  if ( !(unsigned __int8)NtfsAcquirePagingResourceShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2) )
    return v2;
  if ( *(_BYTE *)(v3 + 444)
    || (*(_DWORD *)(v3 + 184) & 0x10) != 0
    && ((v8 = *(_QWORD *)(v3 + 168), (v9 = *(_QWORD *)(v8 + 320)) == 0) || !*(_QWORD *)(v9 + 24))
    && (v10 = *(_DWORD *)(v8 + 4), (v10 & 0x20100) == 0)
    && ((v10 & 0x20000000) != 0 || (v10 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
  {
    v12 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v12 = *(_QWORD *)(v3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
    goto LABEL_23;
  }
  v2 = 1;
LABEL_16:
  if ( !IoGetTopLevelIrp() )
    IoSetTopLevelIrp((PIRP)2);
  return v2;
}
