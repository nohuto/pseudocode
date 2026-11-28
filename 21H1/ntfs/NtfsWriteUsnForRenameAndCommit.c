/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C0132904
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0131834 (NtfsRenameLinkInDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 */

_QWORD *__fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  int v7; // edx
  _QWORD *result; // rax
  __int64 v9; // rdx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, a3 | 0x1000, 0, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 232) )
    NtfsWriteUsnJournalChanges(a1);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x2000u, 0, 0LL, 0LL, a5);
  if ( *(_QWORD *)(a1 + 232) )
    NtfsWriteUsnJournalChanges(a1);
  v7 = *(_DWORD *)(a1 + 16);
  if ( v7 < 0 )
    NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  result = NtfsCheckpointCurrentTransaction(a1);
  v9 = *(unsigned int *)(a1 + 16);
  if ( (int)v9 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v9 < 0xFFFFFFED
      && (_DWORD)v9 != -1073741802
      && (unsigned int)(v9 + 2147483643) > 1
      && (_DWORD)v9 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v9, 1001272LL);
    }
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 16), 0, 0, 1001272LL);
  }
  return result;
}
