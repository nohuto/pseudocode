/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C011C764
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C0115EA0 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C01167BC (NtfsRenameLinkInDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  int v7; // edx
  __int64 result; // rax
  __int64 v9; // rdx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, a3 | 0x1000, 0, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 232) )
    NtfsWriteUsnJournalChanges(a1);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x2000, 0, 0LL, 0LL, a5);
  if ( *(_QWORD *)(a1 + 232) )
    NtfsWriteUsnJournalChanges(a1);
  v7 = *(_DWORD *)(a1 + 20);
  if ( v7 < 0 )
    NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  result = NtfsCheckpointCurrentTransaction(a1);
  v9 = *(unsigned int *)(a1 + 20);
  if ( (int)v9 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v9 < 0xFFFFFFED
      && (_DWORD)v9 != -1073741802
      && (unsigned int)(v9 + 2147483643) > 1
      && (_DWORD)v9 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v9, 1001152LL);
    }
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 20), 0, 0, 1001152LL);
  }
  return result;
}
