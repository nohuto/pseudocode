/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x1C000AA10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C000AC08 (NtfsGetTopLevelContextEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C0231BA8 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  __int64 TopLevelContext; // rax
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  char v16; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v16 = 0;
  if ( !*(_QWORD *)(v1 + 16) )
    return 0LL;
  TopLevelContext = NtfsGetTopLevelContextEx(&v16);
  v4 = TopLevelContext;
  if ( TopLevelContext && v16 )
    v5 = *(_QWORD *)(TopLevelContext + 32);
  else
    v5 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 176) + 4868LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 112LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 176));
  }
  if ( *(_BYTE *)(v1 + 444) && !*(_QWORD *)(v1 + 264) )
    goto LABEL_22;
  if ( (*(_DWORD *)(v1 + 184) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(v1 + 168);
    v7 = *(_QWORD *)(v6 + 320);
    if ( (!v7 || !*(_QWORD *)(v7 + 24)) && (*(_DWORD *)(v6 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_22;
  }
  LOBYTE(v3) = 1;
  NtfsAcquirePagingResourceShared(v5, v1, v3);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 112LL)) )
  {
    if ( *(_BYTE *)(v1 + 444) && !*(_QWORD *)(v1 + 264)
      || (*(_DWORD *)(v1 + 184) & 0x10) != 0
      && ((v8 = *(_QWORD *)(v1 + 168), (v9 = *(_QWORD *)(v8 + 320)) == 0) || !*(_QWORD *)(v9 + 24))
      && (v10 = *(_DWORD *)(v8 + 4), (v10 & 0x20100) == 0)
      && ((v10 & 0x20000000) != 0 || (v10 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
    {
      v15 = v1;
      if ( *(_WORD *)v1 != 1794 )
        v15 = *(_QWORD *)(v1 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
LABEL_22:
      LOBYTE(v3) = 1;
      NtfsAcquirePagingResourceExclusive(v5, v1, v3);
      if ( !*(_BYTE *)(v1 + 444) || *(_QWORD *)(v1 + 264) )
      {
        if ( (*(_DWORD *)(v1 + 184) & 0x10) == 0
          || (v12 = *(_QWORD *)(v1 + 168), (v13 = *(_QWORD *)(v12 + 320)) != 0) && *(_QWORD *)(v13 + 24)
          || (v14 = *(_DWORD *)(v12 + 4), (v14 & 0x20100) != 0)
          || (v14 & 0x20000000) == 0 && ((v14 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 112LL));
        }
      }
    }
  }
  if ( !v4 )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
