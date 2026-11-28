/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x1C027F424
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C0214954 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0012BF8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h]

  v7 = a2;
  v8 = *(_QWORD *)(a1 + 96);
  v3 = v8;
  LOBYTE(v7) = 0;
  NtfsAcquireCheckpointSynchronization(a1, v8, 18);
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb(a1, v3, 1);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL);
  if ( v4 )
    NtfsTrimUsnJournal(a1, v4, 1, (char *)&v7);
  NtfsReleaseVcb(a1, v3);
  if ( (_BYTE)v7 )
    NtfsReleaseCheckpointSynchronization(v5, v3, 18);
  return 0LL;
}
