/*
 * XREFs of NtfsPostRepairQuotaIndex @ 0x1C02112A4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016D368 (NtfsInitializeQuotaIndex.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0210760 (NtfsFsQuotaSetInfo.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0210DB4 (NtfsMarkQuotaCorrupt.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C02131D0 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostRepairQuotaIndex(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  int v5; // eax
  PVOID PoolWithTag; // rax

  v4 = (struct _FAST_MUTEX *)(a2 + 4560);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  v5 = *(_DWORD *)(a2 + 4436);
  if ( (v5 & 0x700) != 0 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 4632) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
      *(_QWORD *)(a2 + 4632) = PoolWithTag;
      memset(PoolWithTag, 0, 0x68uLL);
      **(_WORD **)(a2 + 4632) = 1805;
      *(_WORD *)(*(_QWORD *)(a2 + 4632) + 2LL) = 104;
      v5 = *(_DWORD *)(a2 + 4436);
    }
    *(_DWORD *)(a2 + 4436) = v5 | 0x100;
    KeReleaseGuardedMutex(v4);
    NtfsPostSpecial(a1, a2, NtfsRepairQuotaIndex, 0LL, 15);
  }
}
