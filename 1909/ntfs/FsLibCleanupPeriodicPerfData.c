/*
 * XREFs of FsLibCleanupPeriodicPerfData @ 0x1C011D828
 * Callers:
 *     FsLibPrepareToSendPerfData @ 0x1C011D998 (FsLibPrepareToSendPerfData.c)
 *     NtfsCheckpointAllVolumes @ 0x1C011DC00 (NtfsCheckpointAllVolumes.c)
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

  v0 = (void *)_InterlockedExchange64(&qword_1C008E970, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_1C008E978, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  v2 = (void *)_InterlockedExchange64(&qword_1C008E980, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  qword_1C008E9C0 = 0LL;
  v3 = (void *)_InterlockedExchange64(&qword_1C008E988, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  qword_1C008E9C8 = 0LL;
  v4 = (void *)_InterlockedExchange64(&qword_1C008E990, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  qword_1C008E9D0 = 0LL;
  v5 = (void *)_InterlockedExchange64(&qword_1C008E998, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  qword_1C008E9D8 = 0LL;
  v6 = (void *)_InterlockedExchange64(&qword_1C008E9A8, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  qword_1C008E9E8 = 0LL;
  v7 = (void *)_InterlockedExchange64(&qword_1C008E9B8, 0LL);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  qword_1C008E9F8 = 0LL;
  byte_1C008EA38 = 0;
}
