/*
 * XREFs of NtfsGatherAllocationInformationEx @ 0x1C0059D00
 * Callers:
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C0257454 (NtfsQueryFsFullSizeInfoEx.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedStorageReserveAllocation @ 0x1C002F268 (NtfsAcquireSharedStorageReserveAllocation.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F28C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C005A028 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C00ECDB8 (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C02108B8 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C0210A04 (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformationEx(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // [rsp+38h] [rbp-30h]
  unsigned __int64 v18; // [rsp+88h] [rbp+20h]

  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4440) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), *(_QWORD *)(a2 + 136), 0);
    v6 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  v8 = *(_QWORD *)(a2 + 296);
  *a3 = v8;
  a3[3] = v8;
  NtfsAcquireSharedStorageReserveAllocation(v7, a2);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6352));
  a3[7] = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6344) + (*(__int64 *)(a2 + 328) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6352));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
  a3[8] = *(_QWORD *)(a2 + 10104);
  a3[8] = *(_QWORD *)(a2 + 10104);
  NtfsReleaseStorageReserveAllocation(v9, a2);
  a3[6] = *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304);
  v10 = a3[7];
  v11 = *(_QWORD *)(a2 + 304) - v10;
  a3[1] = v11;
  a3[4] = v11;
  a3[9] = *(_QWORD *)(a2 + 288) - (*(_QWORD *)(a2 + 296) + v10 - *(_QWORD *)(a2 + 304));
  if ( (*(_DWORD *)(a2 + 4440) & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL) + 32LL);
    if ( !v12 || !*(_DWORD *)(v12 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    v13 = *(_DWORD *)(a2 + 488);
    v14 = v17 >> v13;
    if ( v18 >> v13 < a3[4] )
      a3[4] = v18 >> v13;
    if ( v14 < *(_QWORD *)(a2 + 296) )
      a3[3] = v14;
  }
  if ( *(_DWORD *)(a2 + 6636) == 16 && (*(_DWORD *)(a2 + 24) & 0x200) != 0 )
  {
    if ( *(_QWORD *)(a2 + 8064) )
    {
      NtfsQueryStoragePoolAvailableAllocation(a1, a2, a3 + 10);
      v15 = a3[9] + a3[10];
      if ( v15 < a3[1] )
      {
        a3[1] = v15;
        v16 = a3[7];
        a3[2] = *(_QWORD *)(a2 + 304) - v15 - v16;
        if ( a3[4] > v15 )
        {
          a3[4] = v15;
          a3[5] = a3[3] - v15 - v16 - a3[6];
        }
      }
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( v6 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), 0);
}
