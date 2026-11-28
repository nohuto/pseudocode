/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1C011A718
 * Callers:
 *     NtfsQueryFsFullSizeInfo @ 0x1C011A140 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsSizeInfo @ 0x1C011A6AC (NtfsQueryFsSizeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsDeviceIoControl2 @ 0x1C00E4598 (NtfsDeviceIoControl2.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C01DCB5C (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C01DCC74 (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformation(__int64 a1, __int64 a2, unsigned __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  unsigned __int64 v12; // rax
  char *PoolWithTag; // rbx
  bool v14; // cl
  int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // rcx
  LARGE_INTEGER *v18; // [rsp+28h] [rbp-60h]
  int v19; // [rsp+44h] [rbp-44h]
  unsigned __int64 v20; // [rsp+50h] [rbp-38h]
  unsigned __int64 v21; // [rsp+58h] [rbp-30h]

  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
      NtfsScanEntireBitmap(a1, a2, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  }
  *a3 = *(_QWORD *)(a2 + 288);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6072));
  *a4 = *(_QWORD *)(a2 + 296) - (*(__int64 *)(a2 + 320) >> 8) - *(_QWORD *)(a2 + 6064) - *(_QWORD *)(a2 + 320);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6072));
  v9 = *a4;
  if ( *a4 < 0 )
  {
    *a4 = 0LL;
    v9 = 0LL;
  }
  *a5 = v9;
  if ( (*(_DWORD *)(a2 + 4432) & 0x20) != 0 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 48LL) + 32LL);
    if ( !v10 || !*(_DWORD *)(v10 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    v11 = *(_DWORD *)(a2 + 480);
    v12 = v21 >> v11;
    if ( v20 >> v11 < *a4 )
      *a4 = v20 >> v11;
    if ( v12 < *(_QWORD *)(a2 + 288) )
      *a3 = v12;
  }
  if ( *(_DWORD *)(a2 + 6356) == 16
    && (*(_DWORD *)(a2 + 24) & 0x200) != 0
    && *(_QWORD *)(a2 + 7784)
    && dword_1C0087210 < 0 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x3066744Eu);
    if ( !PoolWithTag )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2360622LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2360622LL);
    }
    *(_QWORD *)PoolWithTag = 0LL;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_DWORD *)PoolWithTag + 6) = 0;
    *(_DWORD *)PoolWithTag = 28;
    *((_DWORD *)PoolWithTag + 1) = -2147483621;
    *((_DWORD *)PoolWithTag + 2) = 1;
    LODWORD(v18) = 56;
    v19 = NtfsDeviceIoControl2(*(_QWORD *)(a2 + 216), a2, 0x2D9404u, (__int64)PoolWithTag, 0x1Cu, v18, 1);
    if ( v19 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 2360643LL);
      NtfsRaiseStatusInternal(a1, v19, 0, 0, 2360643LL);
    }
    v14 = 0;
    if ( *((_DWORD *)PoolWithTag + 1) == -2147483621 )
    {
      v15 = *((_DWORD *)PoolWithTag + 7);
      if ( (unsigned int)(v15 - 36) <= 0x14 && (v15 & 7) == 0 )
      {
        v16 = *((_DWORD *)PoolWithTag + 8);
        if ( v16 >= 0x10 )
          v14 = v16 <= 56 - v15;
      }
    }
    if ( !v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 2360656LL);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 2360656LL);
    }
    v17 = (*(__int64 *)&PoolWithTag[*((unsigned int *)PoolWithTag + 7) + 8] >> *(_BYTE *)(a2 + 480))
        + *(_QWORD *)(a2 + 280)
        - (*(_QWORD *)(a2 + 288)
         - *a5);
    if ( v17 < *a5 )
    {
      *a5 = v17;
      if ( *a4 > v17 )
        *a4 = v17;
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
