/*
 * XREFs of NtfsAcquireQuotaControl @ 0x1C0236168
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00D1AF4 (NtfsAddSparseAllocation.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     NtfsStreamRename @ 0x1C020EFD0 (NtfsStreamRename.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 *     TxfCreateBackupAttr @ 0x1C0257CC0 (TxfCreateBackupAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C00071DC (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01A357C (NtfsGetPositionInSharedResourceList.c)
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  int v3; // ecx
  bool v5; // al
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char *PositionInSharedResourceList; // rsi

  v3 = *(unsigned __int16 *)(a1 + 30);
  if ( !(_WORD)v3 )
  {
LABEL_9:
    PositionInSharedResourceList = NtfsGetPositionInSharedResourceList(a1);
    if ( !PositionInSharedResourceList )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2752757LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2752757LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 12), 1u);
    NtfsAcquireResourceShared(v7, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 136LL), 1u);
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
    *(_QWORD *)PositionInSharedResourceList = a2;
    return;
  }
  if ( (_WORD)v3 == 1 )
  {
    v5 = *(_QWORD *)(a1 + 32) == a2;
LABEL_8:
    if ( !v5 )
      goto LABEL_9;
  }
  else
  {
    v6 = *(_QWORD **)(a1 + 32);
    while ( *v6 != a2 )
    {
      ++v6;
      if ( !--v3 )
      {
        v5 = 0;
        goto LABEL_8;
      }
    }
  }
}
