/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C004F094
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C0216314 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIterateMft @ 0x1C00CC7E8 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0238604 (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023BFF4 (NtfsUpdateQuotaDefaults.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  unsigned int v6; // ebx
  __int64 v7; // r8
  struct _FAST_MUTEX *v8; // rcx

  v4 = *(_QWORD *)(a1 + 96);
  v5 = *(_QWORD *)(a1 + 472);
  v6 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
      v8 = (struct _FAST_MUTEX *)(v4 + 4632);
      if ( (*(_DWORD *)(v4 + 4508) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v8);
        v6 = -1073740662;
        if ( NtfsStatusDebugFlags )
        {
          v7 = 2758064LL;
          goto LABEL_19;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v8);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL)
                                                                      + 104LL)
                                                          + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
        v6 = NtfsIterateMft(a1, v4, (int)v5 + 80, 0, (__int64)NtfsClearPerFileQuota, 0LL);
        if ( v6 == -1073741807 )
          v6 = 0;
        if ( (v6 & 0x80000000) == 0 )
        {
          NtfsDeleteQuotaIndices(a1);
          goto LABEL_21;
        }
        if ( NtfsStatusDebugFlags && v6 < 0xFFFFFFED && v6 != -1073741802 && v6 + 2147483643 > 1 && v6 != -1073741608 )
        {
          v7 = 2758107LL;
          goto LABEL_19;
        }
      }
    }
  }
  else
  {
    v6 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2758040LL;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    }
  }
LABEL_21:
  NtfsReleaseVcb(a1, v4);
  return v6;
}
