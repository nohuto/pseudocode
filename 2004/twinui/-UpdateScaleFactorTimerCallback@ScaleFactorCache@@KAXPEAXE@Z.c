/*
 * XREFs of ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x1804051E0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180405230 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactorTimerCallback(PVOID a1)
{
  ScaleFactorCache::UpdateScaleFactors(*(ScaleFactorCache **)a1);
  DeleteTimerQueueTimer(0LL, *((HANDLE *)a1 + 1), 0LL);
  operator delete(*(void **)a1);
  operator delete(a1);
}
