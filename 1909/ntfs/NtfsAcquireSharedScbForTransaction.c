/*
 * XREFs of NtfsAcquireSharedScbForTransaction @ 0x1C017EF18
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C017EFA8 (NtfsGetPositionInSharedResourceList.c)
 */

char __fastcall NtfsAcquireSharedScbForTransaction(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *PositionInSharedResourceList; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  struct _ERESOURCE *v8; // rcx
  __int64 v9; // rcx

  PositionInSharedResourceList = (__int64 *)NtfsGetPositionInSharedResourceList();
  if ( !PositionInSharedResourceList )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1903263LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903263LL);
  }
  v6 = *(_QWORD *)(a2 + 168);
  NtfsAcquireResourceShared(v4, v6, 1u);
  v7 = *(_QWORD *)(a2 + 272);
  if ( !*(_DWORD *)(v7 + 4) )
  {
    if ( *(_WORD *)v6 == 1794 )
      v8 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 104) + 64LL);
    else
      v8 = *(struct _ERESOURCE **)(v6 + 8);
    ExReleaseResourceLite(v8);
    LOBYTE(v7) = NtfsAcquireResourceExclusive(v9, v6, 1u);
  }
  *PositionInSharedResourceList = v6;
  return v7;
}
