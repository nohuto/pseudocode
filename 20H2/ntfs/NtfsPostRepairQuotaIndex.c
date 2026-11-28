/*
 * XREFs of NtfsPostRepairQuotaIndex @ 0x1C023987C
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019C690 (NtfsInitializeQuotaIndex.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0238D70 (NtfsFsQuotaSetInfo.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C02393A8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023B7A4 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsPostSpecial @ 0x1C01A18AC (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostRepairQuotaIndex(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  int v5; // eax
  PVOID PoolWithTag; // rax

  v4 = (struct _FAST_MUTEX *)(a2 + 4632);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v5 = *(_DWORD *)(a2 + 4508);
  if ( (v5 & 0x700) != 0 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 4704) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
      *(_QWORD *)(a2 + 4704) = PoolWithTag;
      memset(PoolWithTag, 0, 0x68uLL);
      **(_WORD **)(a2 + 4704) = 1805;
      *(_WORD *)(*(_QWORD *)(a2 + 4704) + 2LL) = 104;
      v5 = *(_DWORD *)(a2 + 4508);
    }
    *(_DWORD *)(a2 + 4508) = v5 | 0x100;
    KeReleaseGuardedMutex(v4);
    NtfsPostSpecial(a1, a2, NtfsRepairQuotaIndex, 0LL, 15);
  }
}
