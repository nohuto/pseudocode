/*
 * XREFs of FlpCreateClientInterface @ 0x1C01935C8
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C018F0A4 (FlpProcessIsolationConfiguration.c)
 *     FlBindAdapter @ 0x1C0192040 (FlBindAdapter.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 */

_DWORD *__fastcall FlpCreateClientInterface(__int64 a1)
{
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v3; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x68uLL, 0x676E6C46u, LowPoolPriority);
  v3 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids);
    }
    return 0LL;
  }
  memset(PoolWithTagPriority, 0, 0x68uLL);
  v3[6] = 1;
  *((_QWORD *)v3 + 5) = a1;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x4C706C46u);
  *((_QWORD *)v3 + 4) = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    ExFreePoolWithTag(v3, 0);
    return 0LL;
  }
  ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
  return v3;
}
