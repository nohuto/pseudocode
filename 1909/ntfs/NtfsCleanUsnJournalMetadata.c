/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x1C0254C08
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01EF6F0 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsTrimUsnJournal @ 0x1C00B7C5C (NtfsTrimUsnJournal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v3 = *(_QWORD *)(a1 + 96);
  LOBYTE(v8) = 0;
  NtfsAcquireCheckpointSynchronization(a1, v3, 18);
  v4 = 1;
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v3, 1);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL);
  if ( v5 )
  {
    NtfsTrimUsnJournal(a1, v5, 1, (char *)&v8);
    v4 = v8;
  }
  ExReleaseResourceLite((PERESOURCE)(v3 + 2160));
  if ( v4 )
    NtfsReleaseCheckpointSynchronization(v6, v3, 18);
  return 0LL;
}
