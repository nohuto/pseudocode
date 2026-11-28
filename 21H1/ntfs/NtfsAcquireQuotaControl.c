/*
 * XREFs of NtfsAcquireQuotaControl @ 0x1C0237A78
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00D2514 (NtfsAddSparseAllocation.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C0180DCC (NtOfsCreateAttributeEx.c)
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
 *     TxfCreateBackupAttr @ 0x1C02595D0 (TxfCreateBackupAttr.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C000B354 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01A35CC (NtfsGetPositionInSharedResourceList.c)
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  int v3; // ecx
  bool v5; // al
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char *PositionInSharedResourceList; // rsi

  v3 = *(unsigned __int16 *)(a1 + 26);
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
