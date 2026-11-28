/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x1C001FC10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetTopLevelContextEx @ 0x1C001FD74 (NtfsGetTopLevelContextEx.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C01D8D44 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  __int64 TopLevelContext; // rax
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v11; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( !*(_QWORD *)(v1 + 16) )
    return 0LL;
  TopLevelContext = NtfsGetTopLevelContextEx(&v12);
  v3 = TopLevelContext;
  if ( TopLevelContext && v12 )
    v4 = *(_QWORD *)(TopLevelContext + 32);
  else
    v4 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 176) + 4780LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 104LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 176));
  }
  if ( !*(_BYTE *)(v1 + 444) )
  {
    if ( (*(_DWORD *)(v1 + 184) & 0x10) == 0
      || (v5 = *(_QWORD *)(v1 + 168), (v6 = *(_QWORD *)(v5 + 304)) != 0) && *(_QWORD *)(v6 + 24)
      || (*(_DWORD *)(v5 + 4) & 0x20020100) != 0x20000000 )
    {
      NtfsAcquirePagingResourceShared(v4, v1, 1u);
      if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 104LL)) )
        goto LABEL_17;
      if ( !*(_BYTE *)(v1 + 444) )
      {
        if ( (*(_DWORD *)(v1 + 184) & 0x10) == 0 )
          goto LABEL_17;
        v7 = *(_QWORD *)(v1 + 168);
        v8 = *(_QWORD *)(v7 + 304);
        if ( v8 )
        {
          if ( *(_QWORD *)(v8 + 24) )
            goto LABEL_17;
        }
        v9 = *(_DWORD *)(v7 + 4);
        if ( (v9 & 0x20100) != 0
          || (v9 & 0x20000000) == 0 && ((v9 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          goto LABEL_17;
        }
      }
      v11 = v1;
      if ( *(_WORD *)v1 != 1794 )
        v11 = *(_QWORD *)(v1 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 104));
    }
  }
  NtfsAcquirePagingResourceExclusive(v4, v1, 1u);
LABEL_17:
  if ( !v3 )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
