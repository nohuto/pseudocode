/*
 * XREFs of NtfsAcquireQuotaControl @ 0x1C01DAF60
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C015C8D8 (NtfsGetPositionInSharedResourceList.c)
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  bool v4; // al
  _QWORD *v5; // rax
  __int64 v6; // rcx
  char *PositionInSharedResourceList; // rsi

  v2 = a1;
  LOWORD(a1) = *(_WORD *)(a1 + 30);
  if ( !(_WORD)a1 )
  {
LABEL_9:
    PositionInSharedResourceList = NtfsGetPositionInSharedResourceList(v2);
    if ( !PositionInSharedResourceList )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v2, 3221225626LL, 2752757LL);
      NtfsRaiseStatusInternal(v2, -1073741670, 0, 0, 2752757LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 12), 1u);
    NtfsAcquireResourceShared(v6, *(_QWORD *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
    *(_QWORD *)PositionInSharedResourceList = a2;
    return;
  }
  if ( (_WORD)a1 == 1 )
  {
    v4 = *(_QWORD *)(v2 + 32) == a2;
LABEL_8:
    if ( !v4 )
      goto LABEL_9;
  }
  else
  {
    v5 = *(_QWORD **)(v2 + 32);
    LODWORD(a1) = (unsigned __int16)a1;
    while ( *v5 != a2 )
    {
      ++v5;
      LODWORD(a1) = a1 - 1;
      if ( !(_DWORD)a1 )
      {
        v4 = 0;
        goto LABEL_8;
      }
    }
  }
}
