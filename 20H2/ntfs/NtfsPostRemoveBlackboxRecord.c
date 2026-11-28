/*
 * XREFs of NtfsPostRemoveBlackboxRecord @ 0x1C004D6DC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsWaitOnIo @ 0x1C0025828 (NtfsWaitOnIo.c)
 *     NtfsFsRtlOplockNotifyCallback @ 0x1C004CE60 (NtfsFsRtlOplockNotifyCallback.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D2E7C (NtfsWaitForOplockCompletionEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPostRemoveBlackboxRecord(int a1)
{
  char v2; // di
  unsigned int v3; // esi
  _QWORD *PoolWithTag; // rbx
  _QWORD *v5; // rax

  v2 = 0;
  v3 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x5846744Eu);
  if ( PoolWithTag )
  {
    *(_OWORD *)PoolWithTag = 0LL;
    PoolWithTag[2] = 0LL;
    *((_DWORD *)PoolWithTag + 4) = a1;
    ExAcquireFastMutex(&FastMutex);
    v2 = 1;
    v5 = (_QWORD *)qword_1C0096850;
    if ( *(PVOID **)qword_1C0096850 != &P )
      __fastfail(3u);
    *PoolWithTag = &P;
    PoolWithTag[1] = v5;
    *v5 = PoolWithTag;
    qword_1C0096850 = (__int64)PoolWithTag;
    if ( !dword_1C0096858++ )
      ExQueueWorkItem(&stru_1C00967B8, DelayedWorkQueue);
  }
  else
  {
    v3 = -1073741670;
  }
  if ( v2 )
    ExReleaseFastMutex(&FastMutex);
  return v3;
}
