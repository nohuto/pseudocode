/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x1C001AF40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetTopLevelContextEx @ 0x1C001B0B0 (NtfsGetTopLevelContextEx.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C020C61C (NtfsCleanCheckpoint.c)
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
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( !*(_QWORD *)(v1 + 16) )
    return 0LL;
  TopLevelContext = NtfsGetTopLevelContextEx(&v13);
  v4 = TopLevelContext;
  if ( TopLevelContext && v13 )
    v5 = *(_QWORD *)(TopLevelContext + 32);
  else
    v5 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 176) + 4796LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 112LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 176));
  }
  if ( !*(_BYTE *)(v1 + 444) )
  {
    if ( (*(_DWORD *)(v1 + 184) & 0x10) == 0
      || (v6 = *(_QWORD *)(v1 + 168), (v7 = *(_QWORD *)(v6 + 320)) != 0) && *(_QWORD *)(v7 + 24)
      || (*(_DWORD *)(v6 + 4) & 0x20020100) != 0x20000000 )
    {
      LOBYTE(v3) = 1;
      NtfsAcquirePagingResourceShared(v5, v1, v3);
      if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 112LL)) )
        goto LABEL_17;
      if ( !*(_BYTE *)(v1 + 444) )
      {
        if ( (*(_DWORD *)(v1 + 184) & 0x10) == 0 )
          goto LABEL_17;
        v8 = *(_QWORD *)(v1 + 168);
        v9 = *(_QWORD *)(v8 + 320);
        if ( v9 )
        {
          if ( *(_QWORD *)(v9 + 24) )
            goto LABEL_17;
        }
        v10 = *(_DWORD *)(v8 + 4);
        if ( (v10 & 0x20100) != 0
          || (v10 & 0x20000000) == 0 && ((v10 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          goto LABEL_17;
        }
      }
      v12 = v1;
      if ( *(_WORD *)v1 != 1794 )
        v12 = *(_QWORD *)(v1 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
    }
  }
  NtfsAcquirePagingResourceExclusive(v5, v1, 1u);
LABEL_17:
  if ( !v4 )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
