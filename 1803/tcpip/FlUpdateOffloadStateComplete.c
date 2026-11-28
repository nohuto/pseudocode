/*
 * XREFs of FlUpdateOffloadStateComplete @ 0x1C018D8B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlUpdateOffloadStateComplete(__int64 a1, __int64 a2)
{
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL) + 112LL))(a2);
}
