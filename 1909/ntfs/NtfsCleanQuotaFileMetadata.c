/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C004AF70
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01EF6F0 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020F6E4 (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C02131D0 (NtfsUpdateQuotaDefaults.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // r8
  struct _FAST_MUTEX *v7; // rcx
  __int64 v8; // rdx
  _QWORD v10[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4560));
      v7 = (struct _FAST_MUTEX *)(v4 + 4560);
      if ( (*(_DWORD *)(v4 + 4436) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v7);
        v5 = -1073740662;
        if ( NtfsStatusDebugFlags )
        {
          v6 = 2758060LL;
          goto LABEL_15;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v7);
        memset(v10, 0, sizeof(v10));
        LODWORD(v10[5]) = 0;
        *(__m128i *)&v10[3] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1, v8);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL)
                                                                      + 104LL)
                                                          + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
        v5 = NtfsIterateMft(a1, v4, (__int64)NtfsClearPerFileQuota, 0LL);
        if ( v5 == -1073741807 )
          v5 = 0;
        if ( v5 >= 0 )
        {
          NtfsDeleteQuotaIndices(a1);
          goto LABEL_17;
        }
        if ( NtfsStatusDebugFlags )
        {
          v6 = 2758103LL;
          goto LABEL_15;
        }
      }
    }
  }
  else
  {
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2758036LL;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v6);
    }
  }
LABEL_17:
  ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
  return (unsigned int)v5;
}
