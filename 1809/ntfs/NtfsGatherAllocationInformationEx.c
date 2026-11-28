/*
 * XREFs of NtfsGatherAllocationInformationEx @ 0x1C0059E60
 * Callers:
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C024C288 (NtfsQueryFsFullSizeInfoEx.c)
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

void __fastcall NtfsGatherAllocationInformationEx(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  char v6; // r15
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // [rsp+38h] [rbp-30h]
  unsigned __int64 v16; // [rsp+88h] [rbp+20h]

  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4432) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), *(_QWORD *)(a2 + 136), 0);
    v6 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  v7 = *(_QWORD *)(a2 + 288);
  *a3 = v7;
  a3[3] = v7;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6352));
  a3[7] = *(_QWORD *)(a2 + 320) + *(_QWORD *)(a2 + 6344) + (*(__int64 *)(a2 + 320) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6352));
  a3[8] = *(_QWORD *)(a2 + 9888);
  a3[8] = *(_QWORD *)(a2 + 9888);
  a3[6] = *(_QWORD *)(a2 + 288) - *(_QWORD *)(a2 + 296);
  v8 = a3[7];
  v9 = *(_QWORD *)(a2 + 296) - v8;
  a3[1] = v9;
  a3[4] = v9;
  a3[9] = *(_QWORD *)(a2 + 280) - (*(_QWORD *)(a2 + 288) + v8 - *(_QWORD *)(a2 + 296));
  if ( (*(_DWORD *)(a2 + 4432) & 0x20) != 0 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[9] + 184LL) + 48LL) + 32LL);
    if ( !v10 || !*(_DWORD *)(v10 + 92) )
      NtfsGetCallersUserId((int)a1);
    NtfsGetRemainingQuota((int)a1, 0LL);
    v11 = *(_DWORD *)(a2 + 480);
    v12 = v15 >> v11;
    if ( v16 >> v11 < a3[4] )
      a3[4] = v16 >> v11;
    if ( v12 < *(_QWORD *)(a2 + 288) )
      a3[3] = v12;
  }
  if ( *(_DWORD *)(a2 + 6636) == 16 && (*(_DWORD *)(a2 + 24) & 0x200) != 0 )
  {
    if ( *(_QWORD *)(a2 + 8064) )
    {
      NtfsQueryStoragePoolAvailableAllocation(a1, a2, a3 + 10);
      v13 = a3[10] + a3[9];
      if ( v13 < a3[1] )
      {
        a3[1] = v13;
        v14 = a3[7];
        a3[2] = *(_QWORD *)(a2 + 296) - v13 - v14;
        if ( a3[4] > v13 )
        {
          a3[4] = v13;
          a3[5] = a3[3] - a3[6] - v13 - v14;
        }
      }
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( v6 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), 0);
}
