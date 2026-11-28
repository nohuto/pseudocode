/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1C0131A10
 * Callers:
 *     NtfsQueryFsFullSizeInfo @ 0x1C013142C (NtfsQueryFsFullSizeInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C005A148 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C01FE3C4 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C01FE60C (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformation(_QWORD *a1, __int64 a2, unsigned __int64 *a3, __int64 *a4, __int64 *a5)
{
  char v9; // r12
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ecx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // [rsp+38h] [rbp-50h]
  unsigned __int64 v18; // [rsp+40h] [rbp-48h]
  __int64 v19[8]; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  if ( (*(_DWORD *)(a2 + 4432) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), *(_QWORD *)(a2 + 136), 0);
    v9 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  *a3 = *(_QWORD *)(a2 + 288);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6352));
  v10 = *(_QWORD *)(a2 + 320) + *(_QWORD *)(a2 + 6344) + (*(__int64 *)(a2 + 320) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6352));
  v11 = *(_QWORD *)(a2 + 296) - v10;
  *a4 = v11;
  if ( v11 < 0 )
  {
    *a4 = 0LL;
    v11 = 0LL;
  }
  *a5 = v11;
  if ( (*(_DWORD *)(a2 + 4432) & 0x20) != 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[9] + 184LL) + 48LL) + 32LL);
    if ( !v14 || !*(_DWORD *)(v14 + 92) )
      NtfsGetCallersUserId((int)a1);
    NtfsGetRemainingQuota((int)a1, 0LL);
    v15 = *(_DWORD *)(a2 + 480);
    v16 = v18 >> v15;
    if ( v17 >> v15 < *a4 )
      *a4 = v17 >> v15;
    if ( v16 < *(_QWORD *)(a2 + 288) )
      *a3 = v16;
  }
  if ( *(_DWORD *)(a2 + 6636) == 16 && (*(_DWORD *)(a2 + 24) & 0x200) != 0 )
  {
    if ( *(_QWORD *)(a2 + 8064) )
    {
      if ( dword_1C0090350 < 0 )
      {
        v12 = *(_QWORD *)(a2 + 280) - (*(_QWORD *)(a2 + 288) + v10 - *(_QWORD *)(a2 + 296));
        NtfsQueryStoragePoolAvailableAllocation((__int64)a1, a2, v19);
        v13 = v12 + v19[0];
        if ( v12 + v19[0] < *a5 )
        {
          *a5 = v13;
          if ( *a4 > v13 )
            *a4 = v13;
        }
      }
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( v9 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), 0);
}
