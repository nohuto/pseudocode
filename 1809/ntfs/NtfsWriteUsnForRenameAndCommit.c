/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C00EAEEC
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // edx
  __int64 v7; // rdx

  NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges(a1);
  NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, a5);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges(a1);
  v6 = *(_DWORD *)(a1 + 16);
  if ( v6 < 0 )
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  v7 = *(unsigned int *)(a1 + 16);
  if ( (int)v7 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v7, 1000335LL);
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 16), 0, 0, 1000335LL);
  }
}
