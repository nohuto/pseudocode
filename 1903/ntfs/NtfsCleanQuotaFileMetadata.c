/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C004B530
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01EFEAC (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsIterateMft @ 0x1C00AD890 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020FE54 (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0213940 (NtfsUpdateQuotaDefaults.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  int v6; // ebx
  __int64 v7; // r8
  struct _FAST_MUTEX *v8; // rcx
  _QWORD v10[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 96);
  v5 = *(_QWORD *)(a1 + 472);
  v6 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4560));
      v8 = (struct _FAST_MUTEX *)(v4 + 4560);
      if ( (*(_DWORD *)(v4 + 4436) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v8);
        v6 = -1073740662;
        if ( NtfsStatusDebugFlags )
        {
          v7 = 2758060LL;
          goto LABEL_15;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v8);
        memset(v10, 0, sizeof(v10));
        LODWORD(v10[5]) = 0;
        *(__m128i *)&v10[3] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL)
                                                                      + 104LL)
                                                          + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
        v6 = NtfsIterateMft(a1, v4, (int)v5 + 80, 0, (__int64)NtfsClearPerFileQuota, 0LL);
        if ( v6 == -1073741807 )
          v6 = 0;
        if ( v6 >= 0 )
        {
          NtfsDeleteQuotaIndices(a1);
          goto LABEL_17;
        }
        if ( NtfsStatusDebugFlags )
        {
          v7 = 2758103LL;
          goto LABEL_15;
        }
      }
    }
  }
  else
  {
    v6 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2758036LL;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, v7);
    }
  }
LABEL_17:
  ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
  return (unsigned int)v6;
}
