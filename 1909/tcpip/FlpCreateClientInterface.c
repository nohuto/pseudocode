/*
 * XREFs of FlpCreateClientInterface @ 0x1C00AD10C
 * Callers:
 *     FlBindAdapter @ 0x1C00AC1C0 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AC9CC (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

_DWORD *__fastcall FlpCreateClientInterface(__int64 a1)
{
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v3; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x68uLL, 0x676E6C46u, LowPoolPriority);
  v3 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x68uLL);
    v3[6] = 1;
    *((_QWORD *)v3 + 5) = a1;
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x4C706C46u);
    *((_QWORD *)v3 + 4) = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      return v3;
    }
    ExFreePoolWithTag(v3, 0);
  }
  return 0LL;
}
