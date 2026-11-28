/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x1C0249804
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01DCDB4 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v3 = a1[8];
  LOBYTE(v8) = 0;
  NtfsAcquireCheckpointSynchronization((__int64)a1, v3, 18);
  v4 = 1;
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb((__int64)a1, v3, 1);
  v5 = *(_QWORD *)(a1[8] + 40LL);
  if ( v5 )
  {
    NtfsTrimUsnJournal(a1, v5, 1, (char *)&v8);
    v4 = v8;
  }
  ExReleaseResourceLite((PERESOURCE)(v3 + 2152));
  if ( v4 )
    NtfsReleaseCheckpointSynchronization(v6, v3, 18);
  return 0LL;
}
