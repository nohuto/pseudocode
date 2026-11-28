/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1C015F000
 * Callers:
 *     NtfsQueryFsFullSizeInfo @ 0x1C015EA00 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EA70 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C005EE1C (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C018E96C (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C0237E08 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C0237F68 (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformation(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4, __int64 *a5)
{
  char v9; // r12
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15[8]; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  if ( (*(_DWORD *)(a2 + 4512) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), *(_QWORD *)(a2 + 136), 0);
    v9 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1);
  *a3 = *(_QWORD *)(a2 + 296);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6424));
  v10 = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6416) + (*(__int64 *)(a2 + 328) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6424));
  v11 = *(_QWORD *)(a2 + 304) - v10;
  *a4 = v11;
  if ( v11 < 0 )
  {
    *a4 = 0LL;
    v11 = 0LL;
  }
  *a5 = v11;
  if ( (*(_DWORD *)(a2 + 4512) & 0x20) != 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL) + 32LL);
    if ( !v14 || !*(_DWORD *)(v14 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    if ( *a4 )
      *a4 = 0LL;
    if ( *(_QWORD *)(a2 + 296) )
      *a3 = 0LL;
  }
  if ( *(_DWORD *)(a2 + 6708) == 16 && (*(_DWORD *)(a2 + 24) & 0x200) != 0 )
  {
    if ( *(_QWORD *)(a2 + 8184) )
    {
      if ( dword_1C0095350 < 0 )
      {
        v15[0] = 0LL;
        v12 = *(_QWORD *)(a2 + 288) - (*(_QWORD *)(a2 + 296) + v10 - *(_QWORD *)(a2 + 304));
        NtfsQueryStoragePoolAvailableAllocation(a1, a2, v15);
        v13 = v12 + v15[0];
        if ( v12 + v15[0] < *a5 )
        {
          *a5 = v13;
          if ( *a4 > v13 )
            *a4 = v13;
        }
      }
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), 0);
}
