/*
 * XREFs of NtfsPostRepairQuotaIndex @ 0x1C01FEEB4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016BE58 (NtfsInitializeQuotaIndex.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01FE26C (NtfsFsQuotaSetInfo.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01FE9B0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0200E2C (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsPostSpecial @ 0x1C0174348 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostRepairQuotaIndex(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  int v5; // eax
  PVOID PoolWithTag; // rax

  v4 = (struct _FAST_MUTEX *)(a2 + 4552);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  v5 = *(_DWORD *)(a2 + 4428);
  if ( (v5 & 0x700) != 0 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 4624) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
      *(_QWORD *)(a2 + 4624) = PoolWithTag;
      memset(PoolWithTag, 0, 0x68uLL);
      **(_WORD **)(a2 + 4624) = 1805;
      *(_WORD *)(*(_QWORD *)(a2 + 4624) + 2LL) = 104;
      v5 = *(_DWORD *)(a2 + 4428);
    }
    *(_DWORD *)(a2 + 4428) = v5 | 0x100;
    KeReleaseGuardedMutex(v4);
    NtfsPostSpecial(a1, a2, NtfsRepairQuotaIndex, 0LL, 15);
  }
}
