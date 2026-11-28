/*
 * XREFs of NtfsBlackboxRecordWorker @ 0x1C0233140
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPutBlackboxRecord @ 0x1C0233DE4 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x1C0234894 (NtfsRemoveBlackboxRecord.c)
 */

void NtfsBlackboxRecordWorker()
{
  _QWORD *v0; // rbx
  __int64 v1; // rax
  void *v2; // rcx

  ExAcquireFastMutex(&FastMutex);
  while ( 1 )
  {
    v0 = P;
    if ( P == &P )
      break;
    v1 = *(_QWORD *)P;
    if ( *((PVOID **)P + 1) != &P || *(PVOID *)(v1 + 8) != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    *(_QWORD *)(v1 + 8) = &P;
    ExReleaseFastMutex(&FastMutex);
    if ( *((_DWORD *)v0 + 5) )
    {
      NtfsPutBlackboxRecord(v0);
      v2 = (void *)v0[6];
      if ( v2 )
        ExFreePoolWithTag(v2, 0);
    }
    else
    {
      NtfsRemoveBlackboxRecord(v0);
    }
    ExFreePoolWithTag(v0, 0);
    ExAcquireFastMutex(&FastMutex);
  }
  dword_1C0096858 = 0;
  ExReleaseFastMutex(&FastMutex);
}
