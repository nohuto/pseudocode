/*
 * XREFs of NtfsAcquireQuotaControl @ 0x1C01FC578
 * Callers:
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01767B4 (NtfsGetPositionInSharedResourceList.c)
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  bool v4; // al
  _QWORD *v5; // rax
  __int64 v6; // rcx
  char *PositionInSharedResourceList; // rsi

  v2 = a1;
  LOWORD(a1) = *(_WORD *)(a1 + 26);
  if ( !(_WORD)a1 )
  {
LABEL_9:
    PositionInSharedResourceList = NtfsGetPositionInSharedResourceList(v2);
    if ( !PositionInSharedResourceList )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v2, 3221225626LL, 2752759LL);
      NtfsRaiseStatusInternal(v2, -1073741670, 0, 0, 2752759LL);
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
