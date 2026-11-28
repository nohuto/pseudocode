/*
 * XREFs of NtfsAcquireQuotaControl @ 0x1C020EB08
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00AF098 (NtfsAddSparseAllocation.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 *     TxfCreateBackupAttr @ 0x1C022D460 (TxfCreateBackupAttr.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C017EFA8 (NtfsGetPositionInSharedResourceList.c)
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
    NtfsAcquireResourceShared(v6, *(_QWORD *)(*(_QWORD *)(v2 + 96) + 136LL), 1u);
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
