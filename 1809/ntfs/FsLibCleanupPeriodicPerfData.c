/*
 * XREFs of FsLibCleanupPeriodicPerfData @ 0x1C00E596C
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C00E55A0 (NtfsCheckpointAllVolumes.c)
 *     FsLibPrepareToSendPerfData @ 0x1C00E5ADC (FsLibPrepareToSendPerfData.c)
 * Callees:
 *     <none>
 */

void FsLibCleanupPeriodicPerfData()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v0 = (void *)_InterlockedExchange64(&qword_1C008FA90, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_1C008FA98, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  v2 = (void *)_InterlockedExchange64(&qword_1C008FAA0, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  qword_1C008FAE0 = 0LL;
  v3 = (void *)_InterlockedExchange64(&qword_1C008FAA8, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  qword_1C008FAE8 = 0LL;
  v4 = (void *)_InterlockedExchange64(&qword_1C008FAB0, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  qword_1C008FAF0 = 0LL;
  v5 = (void *)_InterlockedExchange64(&qword_1C008FAB8, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  qword_1C008FAF8 = 0LL;
  v6 = (void *)_InterlockedExchange64(&qword_1C008FAC8, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  qword_1C008FB08 = 0LL;
  v7 = (void *)_InterlockedExchange64(&qword_1C008FAD8, 0LL);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  qword_1C008FB18 = 0LL;
  byte_1C008FB58 = 0;
}
