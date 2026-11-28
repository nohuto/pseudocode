/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C0108904
 * Callers:
 *     NtfsRenameLinkInDir @ 0x1C0107688 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0109CE8 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rdx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, a3 | 0x1000, 0, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 232) )
    NtfsWriteUsnJournalChanges(a1);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x2000u, 0, 0LL, 0LL, a5);
  if ( *(_QWORD *)(a1 + 232) )
    NtfsWriteUsnJournalChanges(a1);
  v7 = *(unsigned int *)(a1 + 20);
  if ( (int)v7 < 0 )
    NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  result = NtfsCheckpointCurrentTransaction(a1, v7);
  v9 = *(unsigned int *)(a1 + 20);
  if ( (int)v9 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v9, 1000824LL);
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 20), 0, 0, 1000824LL);
  }
  return result;
}
